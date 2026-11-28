typedef unsigned int u32;
struct Entry;
struct Slot { u32 pad0[2]; Entry* entry; u32 pad[0x41-3]; };
extern void func_004CEA18(Entry*, int, int);
struct Obj {
    char pad[0x630]; u32 count; Slot* slots;
    Slot& slot(u32 i) { return i < count ? slots[i] : slots[0]; }
};
extern void func_002356D4(Obj*, u32);
void func_00235678(Obj* o, u32 i) {
    Entry* e = o->slot(i).entry;
    if (e) {
        func_004CEA18(e, 1, 0);
        func_004CEA18(e, 0, 1);
    }
    func_002356D4(o, i);
}
