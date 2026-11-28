typedef unsigned int u32; typedef int s32; typedef float f32;
struct Vec3 { f32 x, y, z; void func_00115C70(const Vec3& a, const Vec3& b); };
struct Angle { s32 v; Angle(s32 n) : v(n) {} };
u32 func_0058E2B8(const Angle& a);
s32 func_004905E0(f32);
s32 func_0054C998(void* p, u32 id);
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
struct Obj {
    char p0[0x3d0];
    Vec3 m3d0;
    char p3dc[0x3e8 - 0x3dc];
    u32 m3e8;
    char p3ec[0x5fc - 0x3ec];
    void* m5fc;
    bool func_0052EBA0(const Vec3& t);
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.func_00115C70(a, b); return r; }
u32 angDiff(const s32& a, const s32& b);
bool Obj::func_0052EBA0(const Vec3& t) {
    Vec3 d = t - m3d0;
    return angDiff(func_0054C998(m5fc, m3e8), atan2Idx(d.x, d.z)) * (1.0f / 2147483648.0f) < 0.3f;
}

inline u32 angDiff(const s32& a, const s32& b) { return func_0058E2B8(Angle(a - b)); }
