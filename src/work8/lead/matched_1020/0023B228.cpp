#include "../../vec_late/s2/matched/include/vec3.h"

struct SpawnType;
struct SpawnParam {
    SpawnParam() : flags(0), angle(0), variant(0), options(0), owner(0), extra(0) {
        func_002DFF7C();
    }
    void func_002DFF7C();
    SpawnType* type;
    Vec3 position;
    char pad10[12];
    unsigned flags, angle, variant;
    short arg0, arg1, arg2;
    char pad2e[0x48 - 0x2e];
    unsigned options, owner;
    char pad50[0x2c0 - 0x50];
    unsigned extra;
};
struct World {
    char prefix[0x3dbbc];
    void func_004C43E0(SpawnParam*);
};
extern World* data_00706E20;
extern const unsigned ro_0069330C;
extern Vec3 bss_0076F6C8;
SpawnType* func_0019B04C(unsigned);

struct Emitter {
    char pad0[0x2cc];
    unsigned ownerId;
    char pad2d0[0x3d0 - 0x2d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    unsigned angle;
    char pad3ec[0x474 - 0x3ec];
    int emitted;
    int ticks;
    void func_0023B228();
};
void Emitter::func_0023B228() {
    ticks++;
    if (ticks >= 3) {
        ticks = 0;
        if (30 - emitted > 0) {
            SpawnParam p;
            p.type = func_0019B04C(ro_0069330C);
            p.position.set(position + bss_0076F6C8);
            p.angle = angle + 0xc0000000;
            p.owner = ownerId;
            data_00706E20->func_004C43E0(&p);
        }
    }
}

#include "../../vec_late/s2/matched/include/vec3_ops.inl"
