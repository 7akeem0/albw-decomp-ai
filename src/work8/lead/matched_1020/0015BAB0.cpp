struct Flags { unsigned bits; void clear(unsigned mask) { bits &= ~mask; } };
struct Actor;
struct Child;
extern "C" void func_004FC07C(Actor*, int, int, unsigned);
extern "C" void func_002228D0(Child*, int, int);
extern "C" void func_0015D0E0(Actor*);
struct Actor {
    char prefix[0x59c];
    Flags flags;
    char gap[0x960-0x5a0];
    Child* child;
    char gap2[0x9ae-0x964];
    unsigned char mode;
    char gap3[0xfa4-0x9af];
    float scale;
};
inline void phase(Actor* p, int n) {
    func_004FC07C(p, n, -1, 0);
    if (p->child)
        func_002228D0(p->child, n, -1);
    func_0015D0E0(p);
}
extern "C" void func_0015BAB0(Actor* p) {
    phase(p, 1);
    p->flags.clear(7);
    p->mode = 0;
    p->scale = 1.0f;
}
