typedef unsigned int u32;
typedef int s32;
typedef float f32;
s32 func_004905E0(f32); // atan table lookup for a ratio in [0,1]
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f)
        return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y)
                return func_004905E0(y / x);
            else
                return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y)
                return -func_004905E0(-y / x);
            else
                return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y)
                return 0x80000000 - func_004905E0(y / -x);
            else
                return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y)
                return 0x80000000 + func_004905E0(y / x);
            else
                return 0xc0000000 - func_004905E0(x / y);
        }
    }
}

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    void func_00115C54(const Vec3&, const Vec3&);
    void func_00115C70(const Vec3&, const Vec3&);
    void func_00115D88(const Vec3&, float);
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.func_00115C54(a, b);
    return r;
}
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.func_00115C70(a, b);
    return r;
}
inline Vec3 operator/(const Vec3& a, float n) {
    Vec3 r;
    r.func_00115D88(a, n);
    return r;
}
struct Sample {
    Vec3 position;
    unsigned index;
    float fraction;
};
struct Heading {
    int value;
    void func_0051D2CC(int, float);
};
struct Actor {
    char pre[0x3d0];
    Vec3 pos;
    char toAngle[0x3e8 - 0x3dc];
    int angle;
    char toHeading[0x9e0 - 0x3ec];
    Heading heading;
    char toSample[0xda8 - 0x9e4];
    Sample sample;
    void func_002CBFF4(unsigned, float, float, Sample&);
};
extern "C" void func_002CC1E0(Actor* a) {
    Sample next, far, last;
    a->func_002CBFF4(a->sample.index, a->sample.fraction, 0.025f, next);
    a->func_002CBFF4(a->sample.index, a->sample.fraction, 0.4f, far);
    a->func_002CBFF4(far.index, far.fraction, 0.025f, last);
    Vec3 previous = a->pos;
    a->pos = (a->sample.position + next.position + far.position + last.position) / 4.0f;
    a->sample = next;
    Vec3 delta;
    delta = a->pos - previous;
    a->angle = atan2Idx(delta.x, delta.z);
    a->heading.func_0051D2CC(a->angle, 0.02f);
    a->angle = a->heading.value;
}
