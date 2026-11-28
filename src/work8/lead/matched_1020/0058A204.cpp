typedef unsigned int u32; typedef int s32; typedef float f32;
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


struct Vec3 { f32 x, y, z; };
struct Angle { s32 value; Angle(s32 n) : value(n) {} };
u32 func_0058E2B8(const Angle&);
struct Vec2 {
    f32 x, z;
    Vec2(f32 x_, f32 z_) : x(x_), z(z_) {}
};
struct Aim { char pad0[0xc]; Vec3 dir; char pad18[0x34-0x18]; s32 facing; };
extern "C" bool func_0058A204(const Aim* aim, u32 degrees) {
    Vec2 plane(aim->dir.x, aim->dir.z);
    if (plane.x == 0.f && plane.z == 0.f) return false;
    Angle ang(atan2Idx(plane.x, plane.z));
    if (degrees == 0) degrees = 70;
    if (func_0058E2B8(Angle(ang.value - aim->facing)) <= ((degrees * 0x5b05bu) << 5))
        return true;
    return false;
}
