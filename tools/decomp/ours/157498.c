// f rounded to the nearest multiple of step, halves up; of a negative f the fraction is just cut off (towards zero). Read from the disassembly.
float RoundFloat(float f, float step)
{
    float whole;

    f = f * (1.0f / step);
    whole = (float)(int)f;
    if (0.5f <= f - whole) {
        return (whole + 1.0f) * step;
    }
    return whole * step;
}
