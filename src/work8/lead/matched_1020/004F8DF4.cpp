#include "../../vec_late/s4/matched/include/vec3.h"

struct Aux { int active; char pad4[0x10]; Vec3 pos; };
struct Actor;
Vec3* func_00520FC0(Actor*);
void func_004D80A4(Vec3* out, int angle, float length);
struct Actor {
    char pad0[0x3d0];
    Vec3 position;
    char pad3dc[0x3e8 - 0x3dc];
    int angle;
    char pad3ec[0x43c - 0x3ec];
    Aux* aux;
    void func_004F8EA8(int, const Vec3&);
    void func_004F8DF4(int mode);
};
void Actor::func_004F8DF4(int mode) {
    if (mode == 3) {
        func_004F8EA8(mode, *func_00520FC0(this));
    } else if (aux->active) {
        func_004F8EA8(mode, aux->pos);
    } else {
        Vec3 offset;
        func_004D80A4(&offset, angle, 1.0f);
        offset.y = 0.0f;
        func_004F8EA8(mode, position + offset);
    }
}

#include "../../vec_late/s4/matched/include/vec3_ops.inl"
#include "../../vec_late/s4/matched/include/vec3_scale.inl"
