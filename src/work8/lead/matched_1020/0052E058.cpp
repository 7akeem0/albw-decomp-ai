typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef short s16; typedef float f32;
struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);   // func_00115C70
};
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

struct AngleT { s32 v; AngleT(s32 n) : v(n) {} };
u32 func_0058E2B8(const AngleT& a);   // |angle|

struct Npc_0052E058 {
    char p0[0x3e8];
    s32 mAngle;            // 0x3E8
    char p3ec[0x51c - 0x3ec];
    Vec3 mPos;             // 0x51C

    bool isFacing(const Vec3& target);
};

bool Npc_0052E058::isFacing(const Vec3& target) {
    Vec3 d;
    Vec3& out = d;
    out.func_00115C70(target, mPos);
    AngleT ang(atan2Idx(d.x, d.z));
    if (func_0058E2B8(AngleT(ang.v - mAngle)) >= 0x40000000) return false;
    return true;
}
