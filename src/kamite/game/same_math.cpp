// kamite/game/same_math.h: the series are Taylor's, taken far enough for a float after the argument is brought near zero.

#include "kamite/game/same_math.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace kamite::same
{
    namespace
    {
        // constexpr throughout: a quotient left to the run would be rounded as the thread rounds
        constexpr double kPi = 3.14159265358979323846, kHalfPi = 1.57079632679489661923, kSixthPi = 0.52359877559829887308;
        constexpr double kHalfPiHigh = 1.57079631090164184570, kHalfPiLow = 1.58932547735281966916e-08; // the high part: 33 bits, exact times a whole number
        constexpr double kLn2High = 0.69314718036912381649, kLn2Low = 1.90821492927058770002e-10;       // the same
        constexpr double kRoot3 = 1.73205080756887729353, kTan15 = 0.26794919243112270647;
        constexpr double k2OverPi = 0.63661977236758134308, k1OverLn2 = 1.44269504088896340736;

        bool finite(double x) { return std::fabs(x) <= 1.7976931348623157e308; }

        double whole(double x) { return static_cast<double>(static_cast<int64_t>(x + (x < 0.0 ? -0.5 : 0.5))); } // |x| < 2^52

        // 1 / n!, by hand: sine's odd ones, cosine's even ones
        double sineNear(double r) // |r| <= pi / 4
        {
            constexpr double c3 = 1.0 / 6.0, c5 = 1.0 / 120.0, c7 = 1.0 / 5040.0, c9 = 1.0 / 362880.0, c11 = 1.0 / 39916800.0, c13 = 1.0 / 6227020800.0;
            const double z = r * r;
            return r - r * z * (c3 - z * (c5 - z * (c7 - z * (c9 - z * (c11 - z * c13)))));
        }
        double cosineNear(double r)
        {
            constexpr double c4 = 1.0 / 24.0, c6 = 1.0 / 720.0, c8 = 1.0 / 40320.0, c10 = 1.0 / 3628800.0, c12 = 1.0 / 479001600.0, c14 = 1.0 / 87178291200.0;
            const double z = r * r;
            return 1.0 - z * (0.5 - z * (c4 - z * (c6 - z * (c8 - z * (c10 - z * (c12 - z * c14))))));
        }
        void turn(double x, double &sine, double &cosine)
        {
            if (!finite(x))
            {
                sine = 0.0, cosine = 1.0;
                return;
            }
            if (std::fabs(x) > 1e8)
                x = same::fmod(x, 2.0 * kPi);
            const double n = whole(x * k2OverPi);
            const double r = (x - n * kHalfPiHigh) - n * kHalfPiLow;
            const double s = sineNear(r), c = cosineNear(r);
            switch (static_cast<int64_t>(n) & 3)
            {
            case 0: sine = s, cosine = c; break;
            case 1: sine = c, cosine = -s; break;
            case 2: sine = -s, cosine = -c; break;
            default: sine = -c, cosine = s; break;
            }
        }

        double atanNear(double t) // 0 <= t <= 1
        {
            constexpr double c3 = 1.0 / 3.0, c5 = 1.0 / 5.0, c7 = 1.0 / 7.0, c9 = 1.0 / 9.0, c11 = 1.0 / 11.0, c13 = 1.0 / 13.0, c15 = 1.0 / 15.0, c17 = 1.0 / 17.0, c19 = 1.0 / 19.0;
            const bool past = t > kTan15; // atan t = 30 degrees + atan((t sqrt 3 - 1) / (t + sqrt 3))
            if (past)
                t = (t * kRoot3 - 1.0) / (t + kRoot3);
            const double z = t * t;
            const double a = t - t * z * (c3 - z * (c5 - z * (c7 - z * (c9 - z * (c11 - z * (c13 - z * (c15 - z * (c17 - z * c19))))))));
            return past ? kSixthPi + a : a;
        }
        double angle(double y, double x)
        {
            const double ax = std::fabs(x), ay = std::fabs(y);
            if (!finite(x) || !finite(y))
                return 0.0;
            double a = 0.0;
            if (ay > ax)
                a = kHalfPi - atanNear(ax / ay);
            else if (ay > 0.0)
                a = atanNear(ay / ax);
            if (std::signbit(x))
                a = kPi - a;
            return std::copysign(a, y);
        }
        double side(double x) { return std::sqrt((1.0 - x) * (1.0 + x)); } // |x| <= 1

        double power2(int64_t n) // -1022 .. 1023
        {
            const uint64_t bits = static_cast<uint64_t>(n + 1023) << 52;
            double out = 0.0;
            std::memcpy(&out, &bits, sizeof(out));
            return out;
        }
        double expOf(double x)
        {
            constexpr double c3 = 1.0 / 6.0, c4 = 1.0 / 24.0, c5 = 1.0 / 120.0, c6 = 1.0 / 720.0, c7 = 1.0 / 5040.0, c8 = 1.0 / 40320.0, c9 = 1.0 / 362880.0, c10 = 1.0 / 3628800.0, c11 = 1.0 / 39916800.0;
            if (!(x > -700.0))
                return 0.0;
            if (x > 700.0)
                x = 700.0;
            const double n = whole(x * k1OverLn2);
            const double r = (x - n * kLn2High) - n * kLn2Low;
            const double e = 1.0 + r * (1.0 + r * (0.5 + r * (c3 + r * (c4 + r * (c5 + r * (c6 + r * (c7 + r * (c8 + r * (c9 + r * (c10 + r * c11))))))))));
            return e * power2(static_cast<int64_t>(n));
        }
        double logOf(double x) // x > 0
        {
            constexpr double c3 = 1.0 / 3.0, c5 = 1.0 / 5.0, c7 = 1.0 / 7.0, c9 = 1.0 / 9.0, c11 = 1.0 / 11.0, c13 = 1.0 / 13.0, c15 = 1.0 / 15.0, c17 = 1.0 / 17.0;
            uint64_t bits = 0;
            std::memcpy(&bits, &x, sizeof(bits));
            int64_t e = static_cast<int64_t>(bits >> 52) - 1023;
            bits = (bits & 0x000FFFFFFFFFFFFFull) | 0x3FF0000000000000ull;
            double m = 0.0;
            std::memcpy(&m, &bits, sizeof(m));
            if (m > 1.4142135623730951)
                m *= 0.5, ++e;
            const double s = (m - 1.0) / (m + 1.0), z = s * s;
            const double l = 2.0 * s * (1.0 + z * (c3 + z * (c5 + z * (c7 + z * (c9 + z * (c11 + z * (c13 + z * (c15 + z * c17))))))));
            const double n = static_cast<double>(e);
            return n * kLn2High + (n * kLn2Low + l);
        }
        // A float's place in a double beyond the float's own range would come out as infinity or, chopped, as the largest number
        float toFloat(double x)
        {
            constexpr double kMost = 3.4028234663852886e38;
            return static_cast<float>(x > kMost ? kMost : x < -kMost ? -kMost : x == x ? x : 0.0);
        }
    }

    float sin(float x)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        return x == 0.0f ? x : static_cast<float>(s);
    }
    float cos(float x)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        return static_cast<float>(c);
    }
    void sincos(float x, float &sine, float &cosine)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        sine = x == 0.0f ? x : static_cast<float>(s), cosine = static_cast<float>(c);
    }
    float tan(float x)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        return x == 0.0f ? x : toFloat(c != 0.0 ? s / c : s * 3.4028234663852886e38);
    }
    float atan(float x) { return static_cast<float>(angle(x, 1.0)); }
    float atan2(float y, float x) { return static_cast<float>(angle(y, x)); }
    float asin(float x)
    {
        const double v = std::fabs(x) <= 1.0f ? static_cast<double>(x) : x > 0.0f ? 1.0 : x < 0.0f ? -1.0 : 0.0;
        return static_cast<float>(angle(v, side(v)));
    }
    float acos(float x)
    {
        const double v = std::fabs(x) <= 1.0f ? static_cast<double>(x) : x > 0.0f ? 1.0 : x < 0.0f ? -1.0 : 0.0;
        return static_cast<float>(angle(side(v), v));
    }
    float exp(float x) { return toFloat(expOf(x)); }
    float log(float x) { return x > 0.0f && finite(x) ? static_cast<float>(logOf(x)) : 0.0f; }
    float tanh(float x)
    {
        if (!(std::fabs(x) < 20.0f))
            return x > 0.0f ? 1.0f : x < 0.0f ? -1.0f : 0.0f;
        if (std::fabs(x) < 1e-3f) // x - x^3 / 3: e^2x - 1 has no places left there
        {
            constexpr double c3 = 1.0 / 3.0;
            const double v = x;
            return static_cast<float>(v - v * v * v * c3);
        }
        const double e = expOf(2.0 * static_cast<double>(x));
        return static_cast<float>((e - 1.0) / (e + 1.0));
    }
    double pow(double x, double y) { return x > 0.0 && finite(x) && finite(y) ? expOf(y * logOf(x)) : 0.0; }
    float pow(float x, float y) { return toFloat(same::pow(static_cast<double>(x), static_cast<double>(y))); }
    float hypot(float x, float y)
    {
        const double a = x, b = y;
        return toFloat(std::sqrt(a * a + b * b));
    }
    float hypot(float x, float y, float z)
    {
        const double a = x, b = y, c = z;
        return toFloat(std::sqrt(a * a + b * b + c * c));
    }

    double fmod(double x, double y)
    {
        const double m = std::fabs(y);
        double left = std::fabs(x);
        if (!finite(left) || !(m > 0.0))
            return 0.0;
        if (!finite(m))
            return x + 0.0; // + 0: a number too small for the thread's floats is 0 already
        // y x 2^n, the largest not over what is left, taken away until less than y is left: every difference is exact
        int up = 0, own = 0;
        std::frexp(left, &up), std::frexp(m, &own);
        if (up >= own)
            for (double part = std::ldexp(m, up - own); part >= m; part *= 0.5)
                if (part <= left)
                    left -= part;
        return std::copysign(left, x);
    }
    float fmod(float x, float y) { return static_cast<float>(same::fmod(static_cast<double>(x), static_cast<double>(y))); }
    float remainder(float x, float y)
    {
        const double m = std::fabs(static_cast<double>(y));
        double left = std::fabs(same::fmod(static_cast<double>(x), 2.0 * m)); // of two: tells an even count from an odd one
        if (left >= 1.5 * m)
            left -= 2.0 * m;
        else if (left > 0.5 * m)
            left -= m;
        return static_cast<float>(std::signbit(x) ? -left : left);
    }
    float round(float x)
    {
        if (!(std::fabs(x) < 8388608.0f)) // no places after the point from here on
            return x == x ? x : 0.0f;
        const int32_t whole = static_cast<int32_t>(x);
        const float rest = std::fabs(x - static_cast<float>(whole));
        return std::copysign(static_cast<float>(rest >= 0.5f ? whole + (x < 0.0f ? -1 : 1) : whole), x);
    }
    int lround(float x) { return static_cast<int>(same::round(x)); } // |x| < 2^31

    double sin(double x)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        return s;
    }
    double cos(double x)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        return c;
    }
    double tan(double x)
    {
        double s = 0.0, c = 0.0;
        turn(x, s, c);
        return s / c;
    }
    double atan2(double y, double x) { return angle(y, x); }
    double asin(double x) { return x >= 1.0 ? kHalfPi : x <= -1.0 ? -kHalfPi : angle(x, side(x)); }
    double acos(double x) { return x >= 1.0 ? 0.0 : x <= -1.0 ? kPi : angle(side(x), x); }
    double exp(double x) { return expOf(x); }
    double hypot(double x, double y)
    {
        const double d = std::sqrt(x * x + y * y);
        return d == d ? d : 0.0;
    }
    double round(double x)
    {
        if (!(std::fabs(x) < 4503599627370496.0))
            return x == x ? x : 0.0;
        const int64_t whole = static_cast<int64_t>(x);
        const double rest = std::fabs(x - static_cast<double>(whole));
        return std::copysign(static_cast<double>(rest >= 0.5 ? whole + (x < 0.0 ? -1 : 1) : whole), x);
    }
    int lround(double x) { return static_cast<int>(same::round(x)); }
}
