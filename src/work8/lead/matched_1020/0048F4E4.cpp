typedef unsigned int u32; typedef int s32; typedef float f32;

s32 func_004905E0(f32);  // atan table lookup for a ratio in [0,1]
inline u32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f) return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y) return func_004905E0(y / x);
            else return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y) return -func_004905E0(-y / x);
            else return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y) return 0x80000000 - func_004905E0(y / -x);
            else return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y) return 0x80000000 + func_004905E0(y / x);
            else return 0xc0000000 - func_004905E0(x / y);
        }
    }
}

extern "C" float sqrtf(float);
struct Stick { float x, y; float length() const { return sqrtf(x * x + y * y); } };
enum Direction { Up, Down, Left, Right };
static unsigned button(unsigned first, Direction direction) { return 1u << (first + direction); }
static unsigned directions(unsigned first) {
    const unsigned up = button(first, Up);
    const unsigned left = button(first, Left);
    const unsigned down = button(first, Down);
    const unsigned right = button(first, Right);
    return up | down | left | right;
}
struct Pad {
    unsigned func_0048F4E4(unsigned held, const Stick& stick, unsigned first,
                           float pressThreshold, float releaseThreshold) const;
};
unsigned Pad::func_0048F4E4(unsigned held, const Stick& stick, unsigned first,
                            float pressThreshold, float releaseThreshold) const
{
    const float length = stick.length();
    if (length < releaseThreshold || (length < pressThreshold && !(held & directions(first))))
        return 0;
    const unsigned angle = atan2Idx(stick.y, stick.x);
    if (angle < 0x10000000u) return button(first, Right);
    if (angle < 0x30000000u) return button(first, Right) | button(first, Up);
    if (angle < 0x50000000u) return button(first, Up);
    if (angle < 0x70000000u) return button(first, Left) | button(first, Up);
    if (angle < 0x90000000u) return button(first, Left);
    if (angle < 0xb0000000u) return button(first, Left) | button(first, Down);
    if (angle < 0xd0000000u) return button(first, Down);
    if (angle < 0xf0000000u) return button(first, Right) | button(first, Down);
    return button(first, Right);
}
