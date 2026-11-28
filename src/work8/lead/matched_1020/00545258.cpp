struct Flags { char pad[0x44]; unsigned char bits; };
struct Part { char pad[0x10]; Flags* flags; };
struct Model {
    Part* part;
    char pad4[0x70 - 4];
    unsigned char dirty;
    void setVisible(unsigned on) {
        if (Flags* f = part->flags) {
            unsigned char b = f->bits;
            unsigned old;
            if (b & 1) old = 1;
            else old = 0;
            if (old != on && (f->bits = (b & 0xfe) | (unsigned char)on, on != 0))
                dirty |= 2;
        }
    }
};
struct ChildState { void func_005452D4(); };
struct Child { char pad[0x114]; ChildState state; };
struct Owner {
    char pad[0x1c];
    Model* model;
    char pad20[0x80-0x20];
    Child* child;
    void func_00545258(unsigned on);
};
void Owner::func_00545258(unsigned on) {
    if (model) model->setVisible(on);
    if (!on && child) child->state.func_005452D4();
}
