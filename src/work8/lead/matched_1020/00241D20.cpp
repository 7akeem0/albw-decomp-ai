struct SoundName_vt006F5980 {
    const char* text;
    SoundName_vt006F5980(const char* name) : text(name) {}
    virtual ~SoundName_vt006F5980() {}
    virtual void assure() const {}
};
struct Vec3 {
    float x, y, z;
};
struct Actor;
struct ControlBlock {
    char prefix[0x3c];
    char control[0x30];
    unsigned char mode;
    bool disabled(Actor* a);
};
struct Actor {
    char pad0[0x36];
    unsigned short condition;
    char pad1[0x54 - 0x38];
    short area;
    char pad2[0x3d0 - 0x56];
    Vec3 position;
    char pad3[0x400 - 0x3dc];
    ControlBlock block;
};
extern "C" int func_00588BF0(Actor*, int);
extern "C" void func_0065F2D8(void*, int);
extern "C" int func_00588BE4(Actor*);
extern "C" int func_00581D60(void*);
extern "C" void func_00150CD0(Actor*, const SoundName_vt006F5980&, const Vec3*, int, int);
extern const int ro_0069345C, ro_00693470, ro_00693474;
extern void* data_0070C8E0;
inline bool ControlBlock::disabled(Actor* a) {
    return (a->block.mode == 0 && func_00588BF0(a, 0)) || (mode == 1 && !func_00588BF0(a, 0));
}
extern "C" void func_00241D20(Actor* a) {
    if (!a->condition || a->block.disabled(a))
        func_0065F2D8(a->block.control, 1);
    if ((func_00588BE4(a) == ro_0069345C || func_00588BE4(a) == ro_00693470 ||
         func_00588BE4(a) == ro_00693474) &&
        func_00581D60(data_0070C8E0) == a->area) {
        const char* literal = "SE_Water_FALL";
        const SoundName_vt006F5980& sound = SoundName_vt006F5980(literal);
        func_00150CD0(a, sound, &a->position, 0, 0);
    }
}
