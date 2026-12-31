#pragma once

// Sine, cosine, powers and the rest of <cmath> that isn't one exact answer: the same bits on every device. Windows', Linux'
// and Android's own differ in the last place (and more under the game thread's rounding toward zero), so whatever ends in the
// game's memory uses these: a replay, and later two machines playing together, must come out the same everywhere.
// Doubles, + - * / and sqrt only (IEEE says what those give, in any rounding mode), rounded to float once at the end: as good
// as a float gets (within one unit of its last place). No NaN comes out: x86 and ARM write it with other bits.
// std::sqrt, fabs, floor, ceil, trunc, fmin, fmax and copysign are exact by the standard and stay the host's.
namespace kamite::same
{
    float sin(float x);
    float cos(float x);
    void sincos(float x, float &sine, float &cosine);
    float tan(float x);
    float atan(float x);
    float atan2(float y, float x); // the signs of zero as <cmath> takes them
    float asin(float x);           // beyond +-1: as at +-1
    float acos(float x);
    float exp(float x);
    float log(float x); // x > 0; 0 for the rest
    float tanh(float x);
    float pow(float x, float y); // x > 0; 0 for the rest
    double pow(double x, double y);
    float hypot(float x, float y);
    float hypot(float x, float y, float z);
    // What is left of x after whole y (the sign of x), and the distance from the nearest whole y (a half: to the even one): exact.
    double fmod(double x, double y);
    float fmod(float x, float y);
    float remainder(float x, float y);
    // To the nearest whole number, a half away from zero (the host's inline form is wrong for 0.5 when the thread rounds toward zero).
    float round(float x);
    int lround(float x);

    // For what is built in doubles (models, motions): good to about 1e-12 of the value.
    double sin(double x);
    double cos(double x);
    double tan(double x);
    double atan2(double y, double x);
    double asin(double x);
    double acos(double x);
    double exp(double x);
    double hypot(double x, double y);
    double round(double x);
    int lround(double x);
}
