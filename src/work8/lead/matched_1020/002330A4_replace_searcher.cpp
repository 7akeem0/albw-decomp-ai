typedef unsigned char u8;
typedef unsigned int u32;
struct Sub {
    u8 pad0[0x7C];
    u8 ready;
    u8 pad1[0x1608 - 0x7D];
    u8 active;
    u8 pad2[0x5C1C - 0x1609];
};
struct Pair { Sub e[2]; Sub* at(u32 i) { return &e[i]; } };
struct O { u8 pad0[0x10]; Pair pr; u8 cur; u8 pad1[0xB904 - 0xB849]; u8 flip; Pair& sub(); };
extern void func_001B8048(Sub*, u32, u32);
Pair& O::sub() { return pr; }
void func_002330A4(O* o, u32 a1, u32 a2) {
    u32 i = o->flip ? 1 - o->cur : o->cur;
    Sub* s = o->sub().at(i);
    if (!s->ready) return;
    if (!s->active) return;
    func_001B8048(s, a1, a2);
}
