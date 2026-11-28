typedef unsigned int u32;
typedef int s32;
typedef float f32;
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

struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3&, const Vec3&);  // set difference
};


struct Model {
    char prefix[0x74];
    Vec3 scale;
    char toFlags[0x164-0x80];
    unsigned flags;
    void setScale(float s) {
        flags |= 0x40000000;
        scale.x = s;
        scale.y = s;
        scale.z = s;
    }
};
struct Control { void func_004FCD5C(bool); void func_004FD038(bool); };
struct Actor {
    char prefix[0x3d0];
    Vec3 position, velocity;
    s32 yaw;
    char toFlags[0x59c-0x3ec];
    struct Bits { u32 word; void set(unsigned mask) { word |= mask; } } flags;
    char toControl[0x5a8-0x5a0];
    Control control;
    char toHeading[0x8d8-0x5a9];
    s32 heading;
    char toModel[0x91c-0x8dc];
    Model* model;
    void func_004FC1CC(Model*, int, float);
    const Vec3* func_00520FC0();
    void func_0026D1E0();
};
static void applyModelMode(Actor* actor, int mode) {
    actor->func_004FC1CC(actor->model, mode, 0.f);
}
static void activateModel(Actor* actor, Model* model, int mode) {
    model->setScale(0.6f);
    applyModelMode(actor, mode);
}
void Actor::func_0026D1E0() {
    velocity.x = 0;
    velocity.y = 0;
    velocity.z = 0;
    flags.set(1);
    control.func_004FCD5C(true);
    flags.set(4);
    control.func_004FD038(true);
    activateModel(this, model, 11);
    Vec3 delta;
    delta.func_00115C70(position, *func_00520FC0());
    heading = atan2Idx(delta.x, delta.z);
    yaw = heading;
}
