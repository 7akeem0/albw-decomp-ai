typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Timer {
    u32 cur, max;
    f32 rate;
    void start(u32 n, u32 c = 0) {
        max = n;
        if (n)
            rate = 1.0f / (f32)n;
        else
            rate = 0.0f;
        cur = c;
    }
};

struct DoorPart {
    char prefix[0x44];
    bool active;
    void clear() {
        active = false;
    }
};
struct Door {
    char prefix[0x484];
    DoorPart* part;
    char at488[0x494 - 0x488];
    bool opening;
    char at495[0x4e4 - 0x495];
    Timer timer;
};
struct Name_vt006F5980 {
    virtual ~Name_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    Name_vt006F5980(const char* s) : text(s) {}
};
void func_001E4090(Door*);
float func_0052F864(Door*);
void func_00150A84(Door*, const Name_vt006F5980&, int);
void func_002C64D8(Door* self) {
    self->opening = true;
    self->part->clear();
    func_001E4090(self);
    Timer* timer = &self->timer;
    const unsigned n = (unsigned)func_0052F864(self);
    timer->start(n);
    func_00150A84(self, Name_vt006F5980("SE_DoorWallHide_OPEN"), 0);
}
