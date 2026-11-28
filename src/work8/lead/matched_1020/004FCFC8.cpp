struct Flags { unsigned bits; void set(unsigned mask) { bits |= mask; } };
struct Model;
struct Holder { char prefix[0x18]; Model* model; };
struct Actor {
    char prefix[0x59c];
    Flags flags;
    char gap[8];
    char parts[0x8ec-0x5a8];
    Holder* holder;
};
extern "C" void func_004FCD5C(void*, unsigned);
extern "C" void func_004FCDF4(void*, unsigned);
extern "C" void func_004FD038(void*, unsigned char);
extern "C" void func_004CF478(Model*, unsigned, unsigned);
extern "C" void func_004FCFC8(Actor* self) {
    self->flags.set(1);
    func_004FCD5C(self->parts, 1);
    func_004CF478(self->holder->model, 1, 0);
    self->flags.set(2);
    func_004FCDF4(self->parts, 1);
    self->flags.set(4);
    func_004FD038(self->parts, 1);
}
