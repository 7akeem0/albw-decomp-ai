typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 {
    Vec3() {}
    f32 x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);
};
s32 func_004905E0(f32);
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

extern "C" float sqrtf(float);
struct Actor {
    char prefix[0x3d0];
    Vec3 position, velocity;
    int heading;
    char at3ec[0x440 - 0x3ec];
    unsigned pitch;
};
extern int data_0070F638;
void func_0014FAFC(Actor*, int, float);
const Vec3& func_00520FC0(Actor*);
void func_0051D37C(int*, int, int);
void func_00115154(float*, float*, unsigned);
inline int pitchOf(Vec3 delta) {
    float square = delta.x * delta.x;
    square += delta.z * delta.z;
    float h = sqrtf(square);
    return atan2Idx(delta.y, h);
}
void func_0035E020(Actor* self) {
    const float speed = 0.3f;
    func_0014FAFC(self, self->heading, speed);
    int pitch;
    {
        const Vec3& target = func_00520FC0(self);
        Vec3 delta;
        delta.func_00115C70(target, self->position);
        pitch = pitchOf(delta);
    }
    func_0051D37C(&pitch, -data_0070F638, data_0070F638);
    self->pitch = 0x40000000u - pitch;
    float sine, cosine;
    func_00115154(&sine, &cosine, pitch);
    if (cosine == 0.0f)
        self->velocity.y = -0.1f;
    else
        self->velocity.y = sine * speed / cosine;
}
