#include "../../vec_late/v10/matched/include/vec3.h"

unsigned func_004905E0(float);
inline unsigned func_0068C690(const Vec3&);
extern unsigned data_0070A7E4;

struct Angle {
    unsigned value;
    bool func_0051D27C(unsigned, unsigned);
};

struct Obj {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    Angle heading;
    char pad3ec[0x8c0 - 0x3ec];
    unsigned char phase;
    const Vec3* func_00520FC0() const;
    void toPlayer(Vec3& out) const;
    void func_00211574();
};

void Obj::func_00211574() {
    switch (phase) {
    case 1: case 2: case 3: case 4: case 5: case 6: {
        Vec3 delta;
        toPlayer(delta);
        heading.func_0051D27C(func_0068C690(delta), data_0070A7E4);
        break;
    }
    default:
        break;
    }
}

void Obj::toPlayer(Vec3& out) const { out.func_00115C70(*func_00520FC0(), position); }

inline unsigned func_0068C690(const Vec3& delta) {
    float z = delta.z;
    float x = delta.x;
    if (z == 0.0f && x == 0.0f) {
        return 0;
    } else if (z >= 0.0f) {
        if (x >= 0.0f) {
            if (z >= x)
                return func_004905E0(x / z);
            else
                return 0x40000000u - func_004905E0(z / x);
        } else {
            x = -x;
            if (z >= x)
                return -func_004905E0(x / z);
            else
                return 0xc0000000u + func_004905E0(z / x);
        }
    } else if (x >= 0.0f) {
        z = -z;
        if (z >= x)
            return 0x80000000u - func_004905E0(x / z);
        else
            return 0x40000000u + func_004905E0(z / x);
    } else {
        if (z <= x)
            return 0x80000000u + func_004905E0(x / z);
        else
            return 0xc0000000u - func_004905E0(z / x);
    }
}

