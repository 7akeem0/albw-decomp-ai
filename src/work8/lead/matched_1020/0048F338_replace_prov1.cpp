// 0048F338: true when a pad reports no input at all (clean-room from the disassembly).
// Reads: hold word +0x10C, flag word +0xC bit 0, two 2-float sticks at +0x118/+0x120 compared with the
// zero 2-vector at 0072599C, two floats at +0x128/+0x12C compared with 0.
struct Vec2f0048F338 { float x, y; };
extern const Vec2f0048F338 data_0072599C;

static inline bool atRest(const Vec2f0048F338& v)
{
    return v.x == data_0072599C.x && v.y == data_0072599C.y;
}

struct Pad0048F338 {
    char m00[0xc];
    unsigned m0C;
    char m10[0x10c - 0x10];
    unsigned m10C;
    char m110[8];
    Vec2f0048F338 m118;
    Vec2f0048F338 m120;
    float m128;
    float m12C;
    bool isIdle() const;
};

bool Pad0048F338::isIdle() const
{
    return m10C == 0 && !(m0C & 1) && atRest(m118) && atRest(m120) && m128 == 0.0f && m12C == 0.0f;
}
