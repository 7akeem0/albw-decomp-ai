typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;

    void set(const Vec3& source) {
        x = source.x;
        y = source.y;
        z = source.z;
    }
};

void func_002DFF7C(void* self);

struct SpawnParam {
    SpawnParam()
        : m1c(0), m20(0), m24(0), m48(0), m4c(0), m2c0(0) {
        func_002DFF7C(this);
    }

    u32 m0;
    Vec3 m4;
    u32 m10[3];
    u32 m1c;
    u32 m20;
    u32 m24;
    s16 m28;
    s16 m2a;
    s16 m2c;
    s16 m2e;
    u32 m30[5];
    f32 m44;
    u32 m48;
    u32 m4c;
    s16 m50;
    s16 m52;
    s16 m54;
    s16 m56;
    u32 m58[(0x2c0 - 0x58) / 4];
    u32 m2c0;
};

struct Stage;
struct ActorMgr;
struct SystemState {
    char pad2b4[0x2b4];
    u32 flags;
};

extern Stage* data_0070C8E0;
extern SystemState* data_0070D858;
extern void* data_0070F3C8;
extern ActorMgr* data_00706E20;
extern const s32 bss_007844E4[];

u32 func_0019B04C(s32 id);
s16 func_00581D60(Stage* stage);
void func_004C43E0(ActorMgr* manager, const SpawnParam& parameter);

void spawnActor(const Vec3& position, u32 kind, s16 variant, s32 option) {
    if (kind >= 3)
        return;

    SpawnParam parameter;
    parameter.m0 = func_0019B04C(bss_007844E4[kind]);
    if (option >= 0)
        parameter.m50 = (s16)option;
    else
        parameter.m50 = func_00581D60(data_0070C8E0);
    parameter.m28 = variant;
    parameter.m2a = (s16)kind;
    parameter.m4.set(position);
    parameter.m20 = 0;
    if ((data_0070D858->flags & 8) != 0)
        parameter.m1c = (u32)data_0070F3C8;
    func_004C43E0(data_00706E20, parameter);
}
