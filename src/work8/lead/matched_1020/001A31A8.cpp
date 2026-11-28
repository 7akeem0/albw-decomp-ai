// sym: squash
struct ScaleVector {
    float x, y, z;
    ScaleVector(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct ScaleActor {
    char unknown00[0x4e4];
    ScaleVector scale;
    char unknown4f0[0x9c4 - 0x4f0];
    int remaining;
    void squash();
};
struct SinCosSample { float sinV, sinD, cosV, cosD; };
extern const SinCosSample ro_006C3AB8[];
struct AngleSample {
    unsigned low, high;
    float fraction;
    const SinCosSample* table;
    AngleSample(const unsigned& angle) : low(angle & 0xffffff), high(angle >> 24),
        fraction((float)low * (1.0f / 0x1000000)), table(ro_006C3AB8) {}
    float get() const {
        const SinCosSample& s = table[high];
        return s.sinV + s.sinD * fraction;
    }
};
inline float sinIdx(const unsigned& angle) { AngleSample p(angle); return p.get(); }
inline void copyVec(ScaleVector* d, const ScaleVector& s) { *d = s; }
void ScaleActor::squash()
{
    if (remaining <= 0) return;
    --remaining;
    float s = 1.0f;
    const int frame = remaining;
    bool atRest = frame >= 9 || frame <= 0;
    if (!atRest)
        s = 1.0f + sinIdx((frame % 3) * 0x55555488u) * 0.03f;
    const float inv = 1.0f / s;
    copyVec(&scale, ScaleVector(s, inv, s));
}
