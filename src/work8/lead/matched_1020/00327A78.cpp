#include "../../typed1/s5/inc/vec3.h"
typedef int s32;

struct Player { char pad[0x1c]; Vec3* posp; };
struct Globals { Player* player; };
extern Globals data_0070FB60;

struct Box {
    Vec3 min;
    Vec3 max;
    bool contains(const Vec3& p) const;
};

bool Box::contains(const Vec3& p) const
{
    return min.x <= p.x && p.x <= max.x &&
           min.y <= p.y && p.y <= max.y &&
           min.z <= p.z && p.z <= max.z;
}

struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void trigger();
    char pad[0x400 - 4];
    char pad2[0xc];
    Box box;
};
bool func_00588BF0(Actor* a, s32 x);

extern "C" void func_00327A78(Actor* self)
{
    if (func_00588BF0(self, 0))
        return;
    Vec3 p = *data_0070FB60.player->posp;
    p.y += 0.1f;
    if (self->box.contains(p))
        self->trigger();
}
