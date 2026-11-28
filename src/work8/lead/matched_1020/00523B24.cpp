struct Timer {
    char pad000[0x2dc];
    unsigned frames;
};
extern "C" short func_00523B24(const Timer* self)
{
    unsigned frames = self->frames;
    if (frames == ~0u)
        return 0;
    float fraction = float((frames % 60) * 100) * (1.0f / 60.0f);
    int whole = int(fraction);
    if (float(whole) != fraction && 0.0f <= fraction)
        ++whole;
    return short(whole);
}
