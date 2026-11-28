typedef unsigned int u32; typedef int s32; typedef float f32;
struct Vec3 { Vec3() {} Vec3(const Vec3& a, const Vec3& b) { func_00115C70(a, b); } f32 x, y, z; void func_00115C70(const Vec3& a, const Vec3& b); };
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
void func_004D80A4(Vec3* out, u32 angle, f32 speed);
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.func_00115C70(a, b); return r; }
struct Mover536 {
    void func_00536CA4(Vec3* out, const Vec3& from, Vec3 to, f32 speed);
};
void Mover536::func_00536CA4(Vec3* out, const Vec3& from, Vec3 to, f32 speed) {
    Vec3 d = to - from;
    func_004D80A4(out, atan2Idx(d.x, d.z), speed);
    out->y = 0.0f;
}
