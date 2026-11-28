typedef unsigned int u32; typedef int s32; typedef unsigned short u16; typedef float f32;
struct Vec3 { f32 x, y, z; void func_00115C70(const Vec3& a, const Vec3& b); Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
s32 func_004905E0(f32);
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
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.func_00115C70(a, b); return r; }
struct Req5C_ct002C11E8 { Req5C_ct002C11E8(u16 id, u32 arg, bool b); char p[0x5c]; };
typedef Req5C_ct002C11E8 Req5C;
void func_0016898C(void* ctl, const Req5C& r);
struct Act2527;
Vec3* func_00520FC0(Act2527* self);
struct Act2527 {
    char p0[0x3d0 - 0x0];
    Vec3 pos;
    char p3dc[0x3e8 - 0x3dc];
    s32 angle;
    char p3ec[0x4f8 - 0x3ec];
    void* mCtl;
    char p4fc[0x550 - 0x4fc];
    f32 mScale;
    char p554[0x570 - 0x554];
    s32 mZero;
    char p574[0x89c - 0x574];
    Vec3 mSrc;
    void func_00252728();
};
void Act2527::func_00252728() {
    func_0016898C(mCtl, Req5C(3, 0, false));
    const f32 scale = 1.0f;
    pos = mSrc;
    mScale = scale;
    mZero = 0;
    Vec3 d = *func_00520FC0(this) - pos;
    angle = atan2Idx(d.x, d.z);
}

