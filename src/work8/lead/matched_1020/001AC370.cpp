struct BitFlag { unsigned value; void set(unsigned mask) { value |= mask; } };
struct Control {
    void func_004FCDF4(int);
    void func_004FD038(int);
};
struct Vec3 { float x, y, z; void zero() { x = 0.0f; y = 0.0f; z = 0.0f; } };
struct Actor {
    char at0[0x3dc];
    Vec3 velocity;
    char at3e8[0x59c - 0x3e8];
    BitFlag flags;
    char at5a0[8];
    Control control;
    void func_004FC07C(int, int, int);
    void setControlEnabled(bool on);
    void func_001AC370();
};
void Actor::setControlEnabled(bool on) {
    flags.value = on ? (flags.value | 4u) : (flags.value & ~4u);
    control.func_004FD038(on);
}
void Actor::func_001AC370() {
    flags.set(2);
    control.func_004FCDF4(1);
    flags.set(0x80);
    setControlEnabled(true);
    velocity.zero();
    func_004FC07C(0, -1, 0);
}
