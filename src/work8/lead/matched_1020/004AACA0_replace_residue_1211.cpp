#include "../../typed1/s5/inc/vec3.h"
#include "../../typed1/s5/inc/vec3_ops.inl"
typedef unsigned int u32;

struct Shape { u32 vt; Vec3 a; Vec3 b; Vec3 c; char rest[0x30]; void func_00432F74(); };
struct Args {
    char pad0[0x1c];
    Vec3* offA;
    Vec3* offB;
    char pad1[0x08];
    u32 m2c;
    Vec3 pos;
};
struct Pack { u32 id; Args a; };
struct Owner { void func_004AA9FC(const Args& a, bool f, Shape* s, u32 p, u32 q); };

extern "C" void func_004AACA0(Owner* self, Args* args, u32 p, u32 q)
{
    Shape s;
    s.func_00432F74();
    s.a = args->pos + *args->offA;
    s.b = s.c = args->pos + *args->offB;
    Pack pk;
    pk.id = args->m2c;
    pk.a = *args;
    self->func_004AA9FC(pk.a, true, &s, p, q);
}
