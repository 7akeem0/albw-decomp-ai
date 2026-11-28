typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

struct HandleSet {
    u32 values[4];
    u32 at(s32 index);
};

struct Actor {
    u8 pad0[0x188];
    HandleSet handles;
    u8 pad198[0x248 - 0x198];
    u32 field248;
    u32 field24C;
    u8 pad250[0x292 - 0x250];
    u8 field292;
};

extern void func_0012C790(u32);
extern void func_001B6C2C(u32);

void func_0044AEC8(Actor* self)
{
    if (self->field292)
        return;

    u32 lower = 0x43230000u;
    u32 upper = lower | (lower << 14);

    for (s32 i = 0; i < 4; ++i) {
        u32 kind = i & 0xFF;
        bool active;
        switch (kind) {
        case 0:
            active = (u32)self->field24C >= upper;
            break;
        case 1:
            active = (s32)self->field24C >= (s32)lower;
            break;
        case 2:
            active = (s32)self->field248 >= (s32)lower;
            break;
        case 3:
            active = (u32)self->field248 >= upper;
            break;
        default:
            active = false;
            break;
        }
        if (active)
            func_0012C790(self->handles.at(i));
        else
            func_001B6C2C(self->handles.at(i));
    }
}

u32 HandleSet::at(s32 index)
{
    u32* result = values;
    if ((u32)index < 4)
        result = values + index;
    return *result;
}
