typedef unsigned int u32;
struct Slot { u32 a; u32 x; };
struct Inner;
struct Obj {
    char pad[0x10]; Inner* in; char pad2[0x2c-0x14]; u32 count; Slot* slots;
    Slot& slot(u32 i) { return i < count ? slots[i] : slots[0]; }
};
extern void func_003F7D78(Inner*);
extern void func_003F7C78(Inner*, int, int);
extern "C" void func_002E2F20(Obj* o) {
    func_003F7D78(o->in);
    if (o->slot(1).x) {
        func_003F7C78(o->in, 0, 1);
        o->slot(1).x = 0;
    }
}
