typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);
};

inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.func_00115C70(a, b);
    return result;
}

struct Angle {
    u32 units;
    explicit Angle(u32 value) : units(value) {}
};

u32 func_0058E2B8(const Angle& a);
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

inline f32 distSqXZ(const Vec3& a, const Vec3& b) {
    f32 dz = b.z - a.z;
    f32 dx = b.x - a.x;
    return dx * dx + dz * dz;
}

struct Player70FB60 {
    char pad[0x24];
    Angle* heading;
};
extern Player70FB60* data_0070FB60;
struct Act27B;
Vec3* func_00520FC0(Act27B* self);
struct Act27B {
    bool func_0027BF7C(const Vec3& p);
};

static Angle direction(const Vec3& d) {
    return Angle(atan2Idx(d.x, d.z));
}

bool Act27B::func_0027BF7C(const Vec3& p) {
    Vec3 playerPos = *func_00520FC0(this);
    if (distSqXZ(playerPos, p) < 4.0f) {
        Vec3 d = p - playerPos;
        u32 targetHeading = direction(d).units;
        Angle current = *data_0070FB60->heading;
        if (func_0058E2B8(Angle(targetHeading - current.units)) < 0x1c71c71cu)
            return true;
    }
    return false;
}
