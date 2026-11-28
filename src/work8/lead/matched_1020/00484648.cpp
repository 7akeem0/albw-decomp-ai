struct Part { char pad[0x44]; unsigned char flags; };
struct Model { char pad[0x70]; unsigned char flags; };
struct Pair {
    char pad[0x1c];
    Model* model;
    char gap[0xec-0x20];
    Part* first;
    Part* second;
};
static bool becameEnabled(Part* part, bool enabled) {
    if (!part) return false;
    unsigned char flags = part->flags;
    unsigned current;
    if (flags & 1)
        current = 1;
    else
        current = 0;
    if (current == enabled) return false;
    part->flags = (flags & 0xfe) | enabled;
    return enabled;
}
static void set(Part* part, Model* model, bool enabled) {
    if (becameEnabled(part, enabled))
        model->flags |= 2;
}
extern "C" void func_00484648(Pair* self, bool second) {
    set(self->first, self->model, !second);
    set(self->second, self->model, second);
}
