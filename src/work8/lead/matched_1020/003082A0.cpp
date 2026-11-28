typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef float f32;
struct ExecOwner30;
typedef void(ExecOwner30::*ExecMethod30)();
struct Timeline30 {void func_00352210(bool,f32);};
struct NpcExecState30 {
    u32 frame;s8 current,previous;u8 pad6[2];u32 count;void* names;
    Timeline30* timeline;ExecOwner30*owner;ExecMethod30*enter;ExecMethod30*exec;ExecMethod30*exit;
    void execute(){
        (owner->*exec[current])();
        unsigned next = ++frame;
        if(timeline)timeline->func_00352210(true,static_cast<f32>(next));
    }
};
struct Vec3 {
    float x, y, z;
    void func_00115C54(const Vec3&, const Vec3&);
    Vec3 operator+(const Vec3& other) const {
        Vec3 result;
        result.func_00115C54(*this, other);
        return result;
    }
};
struct Matrix { float elements[3][4]; };
struct Model {
    char prefix[0x80];
    Matrix pose;
    char gap[0x164 - 0xb0];
    unsigned flags;
};
struct Npc {
    char prefix[0x3d0];
    Vec3 position;
    char gap[0x3e8 - 0x3dc];
    int angle;
    char gap3ec[0x40c - 0x3ec];
    NpcExecState30 machine;
    char gap430[0x448 - 0x430];
    Model* model;
};
extern "C" Vec3 data_0075A3F8;
extern "C" void func_00307E68(Npc*);
extern "C" void func_004D8AEC(Matrix*, int, const Vec3&);
extern "C" void func_004CEAF0(Model*);
static void updateModel(Npc* npc)
{
    Vec3 position = npc->position + data_0075A3F8;
    Model* model = npc->model;
    model->flags |= 0x40000000;
    func_004D8AEC(&model->pose, npc->angle, position);
    func_004CEAF0(npc->model);
}
extern "C" void func_003082A0(Npc* npc)
{
    npc->machine.execute();
    func_00307E68(npc);
    updateModel(npc);
}
