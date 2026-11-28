struct Control {
    short frame, mode;
    unsigned frameCount;
    void* target;
    void setup(void* t, short m, short f);
};

void Control::setup(void* t, short m, short f) { target = t; mode = m; frame = f; }

extern "C" void func_002317C0(Control*, float);

struct Actor {
    unsigned char prefix[0x1c];
    void* table;
    unsigned char beforeControls[0x74 - 0x20];
    Control first, second, third;
};

extern "C" void func_00442B74(Actor* p) {
    p->third.setup(p->table, 9, 0);
    func_002317C0(&p->third, 1.0f);
    p->first.setup(p->table, 2, 0);
    func_002317C0(&p->first, 1.0f);
    p->second.setup(p->table, 5, 0);
    func_002317C0(&p->second, 1.0f);
}
