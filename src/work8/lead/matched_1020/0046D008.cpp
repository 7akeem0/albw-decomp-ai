struct Control {
    short frame, mode;
    unsigned frameCount;
    void* target;
    void setup(void* t, short m, short f);
};

void Control::setup(void* t, short m, short f) { target = t; mode = m; frame = f; }

extern "C" void func_002317C0(Control*, float);

struct Counter {
    unsigned char prefix[0x58];
    unsigned char flag;
    void setFlag(unsigned char value);
};
void Counter::setFlag(unsigned char value) { flag = value; }
extern "C" void func_0034C0E4(Counter*, int from, int to, unsigned duration);

struct Actor {
    unsigned char prefix[0x1c];
    void* table;
    unsigned char beforeControl[0x98 - 0x20];
    Control control;
    unsigned char beforeCounters[0xb4 - 0xa4];
    Counter* first;
    Counter* second;
    unsigned char beforeValues[0xc4 - 0xbc];
    int delta, start;
};

extern "C" void func_0046D008(Actor* p) {
    p->control.setup(p->table, 2, 0);
    func_002317C0(&p->control, 1.0f);
    func_0034C0E4(p->second, p->start, p->delta + p->start, 120);
    func_0034C0E4(p->first, p->delta, 0, 120);
    p->first->setFlag(0);
}
