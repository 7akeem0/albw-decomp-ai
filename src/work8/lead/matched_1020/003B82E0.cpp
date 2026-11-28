typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}

struct Vec3 {
    f32 x, y, z;
    void zero()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};

struct EntityControl800 {
    u8 pad0[0x22c];
    Vec3 vector;
};

struct Entity {
    u8 pad0[0x59c];
    u32 flags;
    u8 pad5A0[0x800 - 0x5a0];
    EntityControl800 control;
};

struct Owner {
    u8 pad0[0x48];
    Entity* entity;
    u8 pad4C[0x62 - 0x4c];
    u8 field62;
    u8 field63;
    u8 pad64[0x9c - 0x64];
    u8 field9C;
};

extern void func_004F8638(Entity*, s32);
extern void func_00150A84(Entity*, const sead::SafeString&, s32);
extern void func_002B8C84(Entity*);

extern "C" void func_003B82E0(Owner* self)
{
    self->field62 = 0;
    self->field63 = 0;
    self->field9C = 1;

    self->entity->control.vector.zero();
    func_004F8638(self->entity, -1);
    func_00150A84(self->entity, sead::SafeString("SE_ShadowLink_DEAD"), 0);

    self->entity->flags |= 0x2000;
    func_002B8C84(self->entity);
}
