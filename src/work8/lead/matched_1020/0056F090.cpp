typedef float (*Curve)(float);
extern Curve bss_007A3578[];
struct Envelope {
    float scale, reserved;
    unsigned current;
    unsigned char samples, mode;
    char gap[2];
    unsigned limit;
    float phase, cached;
    char tail;
    bool update;
    float func_0056F090();
};
float Envelope::func_0056F090() {
    if (scale == 0.0f || limit < current)
        return 0.0f;
    float gain;
    Curve curve = bss_007A3578[mode];
    if (!curve) {
        gain = 1.0f;
    } else if (mode != 4) {
        gain = curve(phase);
    } else if (update) {
        gain = curve(phase);
        cached = gain;
    } else {
        gain = cached;
    }
    gain *= scale;
    return gain * samples;
}
