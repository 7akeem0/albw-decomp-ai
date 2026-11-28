struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Flags { unsigned bits; void clear(unsigned mask) { bits &= ~mask; } };
struct Actor {
    virtual bool isType(const void*) const;
    char pad4[0x3dc - 4];
    Vec3 motion;
    char pad3e8[0x4f8 - 0x3e8];
    float scale;
    char pad4fc[0x59c - 0x4fc];
    Flags flags;
    char pad5a0[8];
    char control[4];
};
extern "C" void func_004FCD5C(void*, unsigned);
extern "C" void func_004FD038(void*, unsigned);
extern "C" void func_004FB024(Actor*);
extern "C" void func_0026CFE0(Actor* actor)
{
    actor->motion = Vec3(0, 0, 0);
    actor->flags.clear(1);
    func_004FCD5C(actor->control, 0);
    actor->flags.clear(4);
    func_004FD038(actor->control, 0);
    actor->scale = 0.5f;
    func_004FB024(actor);
}
