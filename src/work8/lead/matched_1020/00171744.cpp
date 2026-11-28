extern "C" short func_00171744(unsigned frames)
{
    unsigned hundredths = (frames % 60) * 100;
    float fraction = static_cast<float>(hundredths) * (1.0f / 60.0f);
    int truncated = static_cast<int>(fraction);
    if (static_cast<float>(truncated) != fraction && 0.0f <= fraction)
        ++truncated;
    return static_cast<short>(truncated);
}
