struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Flags { unsigned bits; void clear(unsigned mask) { bits &= ~mask; } };
struct Model { char prefix[0x158]; float value; };
struct Control { char storage[0xac]; };
struct Actor {
    virtual bool isType(const void*) const;
    char pad04[0x3dc - 4];
    Vec3 motion;
    char pad3e8[0x40c - 0x3e8];
    Model* model;
    char pad410[0x59c - 0x410];
    Flags flags;
    char pad5a0[8];
    Control control;
    char pad654[0x9b8-0x654];
    float value;
};
extern "C" void func_004FCD5C(Control*, unsigned);
extern "C" void func_004FCDF4(Control*, unsigned);
extern "C" void func_004FD038(Control*, unsigned);
extern "C" void func_001ABBC0(Actor* self) {
    self->motion = Vec3(0, 0, 0);
    self->flags.clear(1);
    func_004FCD5C(&self->control, 0);
    self->flags.clear(2);
    func_004FCDF4(&self->control, 0);
    self->flags.clear(4);
    func_004FD038(&self->control, 0);
    if (self->model)
        self->model->value = 0.0f;
    self->value = 0.0f;
}
