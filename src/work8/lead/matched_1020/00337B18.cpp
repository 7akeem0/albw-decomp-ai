typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef float f32;
struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3& a, const Vec3& b);
    Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
s32 func_004905E0(f32);
inline s32 atan2Idx(f32 y, f32 x) {
    if (x == 0.0f && y == 0.0f)
        return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y)
                return func_004905E0(y / x);
            else
                return 0x40000000 - func_004905E0(x / y);
        } else {
            if (x >= -y)
                return -func_004905E0(-y / x);
            else
                return 0xc0000000 + func_004905E0(x / -y);
        }
    } else {
        if (y >= 0.0f) {
            if (-x >= y)
                return 0x80000000 - func_004905E0(y / -x);
            else
                return 0x40000000 + func_004905E0(-x / y);
        } else {
            if (x <= y)
                return 0x80000000 + func_004905E0(y / x);
            else
                return 0xc0000000 - func_004905E0(x / y);
        }
    }
}
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.func_00115C70(a, b);
    return r;
}

struct Entry {
    char pad[0x154];
    int mode;
};
struct Link {
    char pad[0x20];
    Entry* entry;
};
struct Manager {
    char pad[0xf74];
    Link* link;
};
struct Actor {
    char pad[0x3d0];
    Vec3 position;
    char p3dc[0x3e8 - 0x3dc];
    u32 facing;
    char p3ec[0x476 - 0x3ec];
    bool requested;
    char p477[0x794 - 0x477];
    bool enabled;
};
extern "C" Manager* data_0070BB18;
extern "C" const char data_0070C220[], data_0070C218[];
extern "C" bool func_001E6A6C(Actor*, const void*);
extern "C" Vec3* func_00520FC0(Actor*);
struct Angle {
    u32 value;
    Angle(u32 v) : value(v) {}
};
extern "C" u32 func_0058E2B8(const Angle&);
extern "C" void func_00337B18(Actor* self) {
    if (!self->requested)
        return;
    Manager* mgr = data_0070BB18;
    if (mgr && mgr->link && mgr->link->entry && !mgr->link->entry->mode &&
        func_001E6A6C(self, data_0070C220)) {
    disable:
        self->enabled = false;
    } else {
        Vec3 player = *func_00520FC0(self);
        Vec3 delta = player - self->position;
        Angle heading(atan2Idx(delta.x, delta.z));
        u32 facing = self->facing;
        if (func_0058E2B8(Angle(heading.value - facing)) < 0x471c71c7u) {
            if (func_001E6A6C(self, 0))
                self->enabled = true;
        } else if (func_001E6A6C(self, data_0070C218))
            goto disable;
    }
    self->requested = false;
}
