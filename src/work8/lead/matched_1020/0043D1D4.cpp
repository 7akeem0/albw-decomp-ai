struct Control {
    short frame;
    short mode;
    char pad04[4];
    void* target;
    void init(void*, short, short);
};
void Control::init(void* owner, short index, short kind) {
    target = owner;
    mode = index;
    frame = kind;
}
struct Flag8 {
    unsigned char v;
    void reset(unsigned mask) { v = v & ~mask; }
};
extern "C" void func_00231448(Control*);
extern "C" void func_002317C0(Control*, float);
struct Actor {
    char prefix[0x1c];
    void* controlTarget;
    char reserved[0xc8-0x20];
    Control turn;
    char state[0xf8-0xd4];
    Control raise;
    char tail[0x176-0x104];
    Flag8 pending;
    Flag8& flags() { return pending; }
    void func_0043D1D4();
};
void Actor::func_0043D1D4() {
    if (pending.v & 4) {
        func_00231448(&turn);
        turn.init(controlTarget, 4, 0);
        func_002317C0(&turn, 1.0f);
        flags().reset(4);
    }
    if (pending.v & 8) {
        func_00231448(&raise);
        raise.init(controlTarget, 2, 0);
        func_002317C0(&raise, 1.0f);
        flags().reset(8);
    }
}
