typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Vec3 { f32 x, y, z; };
struct Mtx34 { f32 m[3][4]; };
struct Skel { u8 pad[0x14]; Mtx34* mtx; };
struct Model { u8 pad[0x24]; Skel* skel; };

struct Actor {
    u8 pad0[0xc];
    f32 mC;
    u8 pad10[0x40c - 0x10];
    Model* model;
    u8 pad410[0xb80 - 0x410];
    s32 boneIndex;
};

extern "C" char* data_00706E20;
Actor* func_0052FBA0(void* mgr, u32 handle);
void func_00548E40(Actor* a, Vec3* out);
f32 func_00548CB4(Actor* a);

struct Self {
    u8 pad0[0x2e];
    u16 m2E;
    u8 pad30[0x50 - 0x30];
    u32 handle;
    u8 pad54[0x3d0 - 0x54];
    Vec3 position;
    u8 pad3dc[0x518 - 0x3dc];
    f32 m518;
    f32 m51C;
    f32 m520;
    void func_0035F25C();
    void updateFromActor(Actor* a);
};

inline void Self::updateFromActor(Actor* a)
{
    const f32 ofs = 0.55f;
    if (m2E == 0) {
        Mtx34* m = &a->model->skel->mtx[a->boneIndex];
        position.x = m->m[0][3];
        f32 y = m->m[1][3];
        position.y = y;
        position.z = m->m[2][3];
        position.y = y + ofs;
    } else {
        func_00548E40(a, &position);
        float& height = position.y;
        height += ofs;
    }
    m51C = a->mC + ofs;
    m518 = func_00548CB4(a) + 1.5f;
    m520 = position.y;
}

void Self::func_0035F25C()
{
    u32 h = handle;
    Actor* a = func_0052FBA0(data_00706E20 + 0x3dbbc, h);
    if (a)
        updateFromActor(a);
}
