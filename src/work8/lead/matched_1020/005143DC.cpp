typedef int s32;
typedef unsigned short u16;
typedef float f32;

struct Vec3 {
    float x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);
};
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
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.func_00115C70(a, b);
    return result;
}
struct Request_002C11E8 {
    Request_002C11E8(u16 id, unsigned parameter, bool mode);
    char storage[0x5c];
};
struct Animation { void func_0016898C(const Request_002C11E8&); };
struct Control { void func_004CF478(int, int); };
struct Path { void func_0037BB40(const Vec3& from, const Vec3& to, int angle, float speed, float acceleration); };
struct String_006F5980 {
    String_006F5980(const char* value) : text(value) {}
    virtual ~String_006F5980() {}
    virtual void assureTermination() const;
    const char* text;
};
struct Angle {
    int value;
    bool operator<(int threshold) const { return value < threshold; }
};
struct Actor {
    char reserved[0x3d0];
    Vec3 pos;
    char reserved3dc[0x4b0 - 0x3dc];
    Animation* animation;
    char reserved4b4[0x51c - 0x4b4];
    Control* control;
    char reserved520[0x574 - 0x520];
    Vec3 target;
    char reserved580[0x598 - 0x580];
    float rate;
    Path path;

    void func_00150A84(const String_006F5980&, int);
    void func_005143DC();
};
void Actor::func_005143DC() {
    animation->func_0016898C(Request_002C11E8(10, 10, false));
    control->func_004CF478(1, 0);
    Vec3 d = target - pos;
    Angle angle = { atan2Idx(d.x, d.z) };
    path.func_0037BB40(pos, target, angle < 0x40000000 ? (int)0xaaaaaaaa : 0x55555555, 0.04f, 0.0078f);
    rate = 0.001f;
    func_00150A84("SE_KinSta_OUT", 0);
}
