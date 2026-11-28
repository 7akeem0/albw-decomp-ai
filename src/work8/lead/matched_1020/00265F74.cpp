typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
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

struct Hit { u32 m0; Vec3 normal; };

struct Npc_00265F74 {
    char p0[0x3e8];
    s32 mAngle;            // 0x3E8
    char p3ec[0x908 - 0x3ec];
    s32 mBounceAngle;      // 0x908
    char p90c[0x91c - 0x90c];
    signed char mState;    // 0x91C
    char p91d[0x93c - 0x91d];
    u8 mBounced;           // 0x93C

    void func_004F4A68(const Hit& hit);   // base hit handler
    void bounce(s32 wall) {
        s32 d = angleSub(wall, mAngle + 0x80000000).v;
        if (d > -(s32)0x40000000 && d < (s32)0x40000000) {
            mBounced = 1;
            d = mAngle + d + (d + 0x80000000);
            mBounceAngle = d;
        }
    }
    void onHit(const Hit& hit);
};

void Npc_00265F74::onHit(const Hit& hit) {
    if (mState == 0 || mState == 3) {
        f32 ay = Abs(hit.normal.y);
        if (ay < .4f) {
            s32 wall = atan2Idx(hit.normal.x, hit.normal.z);
            bounce(wall);
        }
    }
    func_004F4A68(hit);
}
