typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef float f32;
struct Vec3 { f32 x, y, z; };

s32 func_004905E0(f32);  // atan table lookup for a ratio in [0,1]
inline s32 atan2Idx(f32 y, f32 x) {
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

struct Angle { s32 v; Angle(s32 n) : v(n) {} };
Angle angleSub(Angle a, Angle b) { return Angle(a.v - b.v); }
inline f32 Abs(f32 v) { return v > 0.f ? v : -v; }

struct Hit { u32 m0; Vec3 normal; char p10[0x10]; u16 attr; };

struct Npc_00501D50 {
    char p0[0x3e8];
    s32 mAngle;            // 0x3E8
    char p3ec[0xa64 - 0x3ec];
    u32 mHitAngleSum;      // 0xA64
    u8 mHitCount;          // 0xA68

    bool func_004FB220(s32 kind, s32 sub);
    bool func_004F4A68(const Hit& hit);
    bool onHit(const Hit& hit);
};

bool Npc_00501D50::onHit(const Hit& hit) {
    s32 sub = (hit.attr & 0x7e0) >> 5;
    if (func_004FB220(hit.attr & 0x1f, sub)) return false;
    f32 ay = Abs(hit.normal.y);
    if (ay < .4f) {
        s32 wall = atan2Idx(hit.normal.x, hit.normal.z);
        s32 back = mAngle + 0x80000000;
        s16 diff = (s16)((back >> 16) - (wall >> 16));
        f32 f = Abs((f32)diff);
        s16 absDiff = (s16)f;
        s32 absAngle = absDiff << 16;
        if (absAngle < 0x60000000) {
            mHitAngleSum += (u32)wall >> 16;
            mHitCount++;
        }
    }
    return func_004F4A68(hit);
}
