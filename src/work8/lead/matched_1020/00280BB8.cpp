typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct ExecOwner30;
typedef void(ExecOwner30::*ExecMethod30)();
struct Timeline30 {void func_00352210(bool,f32);};
struct NpcExecState30 {
    u32 frame;s8 current,previous;u8 pad6[2];u32 count;void* names;
    Timeline30* timeline;ExecOwner30*owner;ExecMethod30*enter;ExecMethod30*exec;ExecMethod30*exit;
    void execute(){
        (owner->*exec[current])();
        ++frame;
        if(timeline)timeline->func_00352210(true,static_cast<f32>(frame));
    }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    void func_00115C54(const Vec3&, const Vec3&);
    void set(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct Transform { void func_004D8AEC(unsigned, const Vec3&); };
struct Model {
    char start[0x74]; Vec3 scale; Transform transform;
    char gap81[0x164-0x81]; unsigned flags;
    Transform& matrix() { mark(); return transform; }
    Vec3& scaleField() { mark(); return scale; }
    void updateTransform(unsigned heading, const Vec3& p) { mark(); transform.func_004D8AEC(heading, p); }
    void updateScale(const Vec3& v) { mark(); scale.set(v); }
    void mark() { flags |= 0x40000000; }
    void func_004CEAF0();
};
struct Body {
    char start[4]; Vec3 pos; char gap[0x58-0x10]; float height;
    void setPosition(const Vec3& p) { pos = p; }
    void func_004356B4();
};
struct Effect { void func_001512B4(const Vec3&); };
struct Npc {
    char prefix[0x3d0]; Vec3 pos, movement; unsigned heading;
    char gap[0x40c-0x3ec]; Model* model; Body* body; Effect* effect;
    NpcExecState30 state;
    char rest[0x458-0x418-sizeof(NpcExecState30)]; Vec3 scale;
    char toAction[0x474-0x464]; unsigned action;
    void func_0014EEB8(const Vec3&, int, float);
    void func_0014E2A0(Body*, unsigned*, int, int, int);
    void updateModel() { model->matrix().func_004D8AEC(heading, pos); const Vec3& v = scale; model->scaleField().set(v); model->func_004CEAF0(); }
    void updateBody() { body->setPosition(pos); body->func_004356B4(); effect->func_001512B4(pos); }
    void func_00280BB8();
};
void Npc::func_00280BB8() {
    state.execute();
    Vec3& position = pos;
    position.func_00115C54(position, movement);
    updateModel();
    updateBody();
    if (state.current == 2 || state.current == 3) {
        float height = body->height;
        Vec3 offset(0, height, 0);
        func_0014EEB8(offset, 0xddf, height);
    }
    func_0014E2A0(body, &action, 0x1000, 0, 0);
}
