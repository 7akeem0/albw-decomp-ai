extern const float ro_006BB870[];
static inline float Clamp(float x, float lo, float hi) {
    if (x > hi) x = hi;
    else if (x < lo) x = lo;
    return x;
}
float func_00413ADC(float x) {
    x = Clamp(x, -90.4f, 6.0f);
    int i = (int)(x * 10.0f) + 0x388;
    return ro_006BB870[i];
}
