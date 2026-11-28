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


extern "C" float sqrtf(float);
struct Vec3 { f32 x, y, z; };
struct Vec2 {
    f32 x, z;
    Vec2(f32 x_, f32 z_) : x(x_), z(z_) {}
    f32 square() const { return x * x + z * z; }
    f32 length() const { return sqrtf(square()); }
};
struct Aim { char pad[8]; Vec3 dir; };
extern "C" u32 func_0055B350(const Aim* aim) {
    const f32 zero = 0.f;
    Vec2 plane(aim->dir.x, aim->dir.z);
    if (plane.x == zero && plane.z == zero) return 0;
    f32 y = aim->dir.y;
    return 0x40000000u - atan2Idx(y, plane.length());
}
