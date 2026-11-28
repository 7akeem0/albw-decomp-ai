typedef unsigned int u32; typedef int s32; typedef float f32;
struct Vec3 { Vec3() {} Vec3(const Vec3& a, const Vec3& b) { func_00115C70(a, b); } f32 x, y, z; void func_00115C70(const Vec3& a, const Vec3& b); };
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.func_00115C70(a, b); return r; }
f32 func_00115DC8(Vec3* v);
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
bool func_0051D2F4(s32* cur, s32 target, f32 rate, s32 a, s32 b);
void func_00115154(f32* s, f32* c, u32 ang);
extern s32 data_0070AC74;
struct Act159 {
    char p0[0x3d0];
    Vec3 pos;
    Vec3 vel;
    char p3e8[0x978 - 0x3e8];
    f32 speed;
    s32 angle;
    bool func_00159E10(const Vec3& t);
};
bool Act159::func_00159E10(const Vec3& t) {
    Vec3 d(t, pos);
    d.y = 0.0f;
    func_00115DC8(&d);
    func_0051D2F4(&angle, atan2Idx(d.x, d.z), 0.1f, 0, data_0070AC74);
    f32 s, c;
    func_00115154(&s, &c, angle);
    vel.x = speed * s;
    vel.z = speed * c;
    return true;
}
