typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
};

struct Object {
    u8 pad[0x74];
    f32 x;
    f32 y;
    f32 z;
    u8 pad84[0x134 - 0x80];
    f32 scale;
    u8 pad138[0x164 - 0x138];
    u32 flags;
    void apply(const Vec3& value);
};

struct Transform {
    u8 pad0[0x78];
    Object* object;
    u8 pad7c[0x17c - 0x7c];
    void* linked;
    u8 pad180[0x1a8 - 0x180];
    Vec3 size;
};

struct Self {
    u8 pad0[0x3dc];
    Vec3 cleared;
    u8 pad3e8[0x400 - 0x3e8];
    Transform transform;
};

extern void func_00151148(void*, u32);
extern u32 func_0028AAA8(Self*);

void func_0028A7F0(Self* self) {
    self->cleared.x = 0.0f;
    self->cleared.y = 0.0f;
    self->cleared.z = 0.0f;

    func_00151148(self->transform.linked, 1);
    u32 active = func_0028AAA8(self);
    if (active)
        self->transform.object->scale = 0.3f;
    else
        self->transform.object->scale = 1.0f;

    self->transform.size.z = 0.9f;
    self->transform.size.y = 0.9f;
    self->transform.size.x = 0.9f;
    self->transform.object->apply(self->transform.size);

}

void Object::apply(const Vec3& value) {
    flags |= 0x40000000;
    x = value.x;
    y = value.y;
    z = value.z;
}
