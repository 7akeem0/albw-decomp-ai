struct Controller {
    short kind, index;
    unsigned frame;
    void* owner;
    void init(void* p, short i, short k);
};
void Controller::init(void* p, short i, short k) {
    owner = p;
    index = i;
    kind = k;
}
struct Flags {
    unsigned short bits;
    void change(unsigned short mask, bool on);
};
void Flags::change(unsigned short mask, bool on) {
    if (on) bits |= mask;
    else bits &= ~mask;
}
struct Entry {
    char prefix[4]; void* attachment;
    char pad08[0x16-8]; Flags flags;
    void attach(void* p);
    void setAttached(bool);
};
void Entry::setAttached(bool attached) { flags.change(0x40, attached); }
void Entry::attach(void* p) {
    attachment = p;
    setAttached(p != 0);
}
struct Object {
    char prefix[0x14]; Entry* entry;
    char pad18[4]; void* owner;
    char pad20[0x38-0x20]; Controller control;
    char pad44[0xa0-0x44]; void* attachment;
};
extern "C" void func_00231448(Controller*);
extern "C" void func_00231524(Controller*);
extern "C" void func_002C00A8(Entry*);
extern "C" void func_002C0044(Object* self) {
    func_00231448(&self->control);
    self->control.init(self->owner, 4, 0);
    func_00231524(&self->control);
    self->entry->attach(self->attachment);
    func_002C00A8(self->entry);
}
