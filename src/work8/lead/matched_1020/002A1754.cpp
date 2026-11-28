typedef unsigned u32;
typedef unsigned short u16;
typedef float f32;
struct Flag32 {
    u32 v;
    void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    void set(u32 mask) { change(mask, true); }
    void reset(u32 mask) { change(mask, false); }
};

extern "C" void func_0014FD6C(void*, f32*, u32);
extern "C" void func_00661FE4(void*, int);
struct S2A1754 {
    char pad0[0x2c];
    u16 u2c;
    char pad2e[0x3e8 - 0x2e];
    u32 m3e8;
    char pad3ec[0x59c - 0x3ec];
    Flag32 m59c;
};
void func_002A1754(S2A1754* self) {
    if (self->u2c != 1) {
        f32 v[3];
        v[0] = 0.0f;
        v[1] = 0.5f;
        v[2] = 0.0f;
        func_0014FD6C(self, v, self->m3e8);
        func_00661FE4((char*)self + 0x938, 0);
    } else {
        self->m59c.set(0x1000);
    }
}
