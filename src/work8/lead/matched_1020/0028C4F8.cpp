struct Color { unsigned char r,g,b,a; };
struct Counts { int reserved, count; };
struct Model { char pad[0x20]; Counts* counts; };
struct Control {
    char pad[0x10];
    Model* model;
    char pad14[0xcc - 0x14];
    bool enabled;
    char padCD[0xf4 - 0xcd];
    unsigned phase;
    char padF8[0x108 - 0xf8];
    Color slots[3];
};
extern "C" void func_0028C788(Control*, bool);
extern "C" void func_004CF5DC(Model*, int index, int slot, const Color*);
static inline void apply(Control* self, int n, int slot)
{
    int i = 0;
    if (n > 0) do {
        func_004CF5DC(self->model, i, slot, &self->slots[slot]);
        ++i;
    } while (i < n);
}
static void start(Control* self) {
        func_0028C788(self, true);
        apply(self, self->model->counts->count, 2);
        self->phase = 0x80000000;
}
extern "C" void func_0028C4F8(Control* self, bool enable)
{
    if (!self->enabled && enable) {
        start(self);
    } else if (self->enabled && !enable) {
        apply(self, self->model->counts->count, 2);
        func_0028C788(self, false);
    }
    self->enabled = enable;
}
