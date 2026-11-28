typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}

struct Item {
    u8 pad0[8];
    f32 value;
    u8 padC[4];
    f32 other;
    u8 pad14[0x26 - 0x14];
    u8 flag26;
};

struct ItemArray {
    u8 pad0[0xc];
    s32 count;
    u8 pad10[4];
    Item* items;

    Item* at(u32 index)
    {
        return index < (u32)count ? items + index : items;
    }
};

struct Actor {
    u8 pad0[0x490];
    u8 state490;
    u8 pad491[0x4cc - 0x491];
    u8 state4CC;
    u8 pad4CD[0x530 - 0x4cd];
    ItemArray* container;
};

extern void func_00588C14(Actor*, u32, u32);
extern void func_00150A84(Actor*, const sead::SafeString&, s32);

extern "C" void func_00176370(Actor* self)
{
    Item* item = self->container->at(0);
    if (item->value != 0.0f) {
        item->value = 0.0f;
        item->flag26 = 1;
    }

    self->container->at(0)->other = 1.0f;
    func_00588C14(self, 0, 1);
    func_00150A84(self, sead::SafeString("SE_Tomb_MOVE"), 0);
    self->state4CC = 1;
    self->state490 = 2;
}
