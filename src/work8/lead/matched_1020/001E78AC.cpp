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

struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3&, const Vec3&);  // set difference
    f32 func_00115DC8();                            // normalize
    void func_00115C54(const Vec3&, const Vec3&);  // set sum
};

struct PositionSource {
    char pad[0x1c];
    const Vec3* pos;
};
extern PositionSource* data_0070FB60;

struct TargetState {
    char pad[0x2cc];
    Vec3 target;
    s32 angle;

    void project(const Vec3& step);
};

struct Actor {
    char pad0[0x3d0];
    Vec3 pos;
    char pad3dc[0x800 - 0x3dc];
    TargetState state;
};

static void difference(Vec3& out, const Vec3& pos, const PositionSource& center) {
    out.func_00115C70(pos, *center.pos);
}

void TargetState::project(const Vec3& step) {
    Vec3* dst = &target;
    dst->func_00115C54(*data_0070FB60->pos, step);
}

extern "C" void func_001E78AC(Actor* actor) {
    Vec3 delta;
    difference(delta, actor->pos, *data_0070FB60);
    delta.y = 0.f;
    delta.func_00115DC8();
    actor->state.angle = atan2Idx(delta.x, delta.z);

    TargetState& out = actor->state;
    out.project(delta);
    out.target.y = actor->pos.y;
}
