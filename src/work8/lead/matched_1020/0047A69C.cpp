typedef unsigned char u8;
typedef unsigned int u32;

namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}

struct System {
    u8 pad0[0xe8];
    void* activeItem;
};

struct Item {
    u8 pad0[0x1f4];
    u32 resource;
    u32 soundOwner;
    u8 pad1FC[0x310 - 0x1fc];
    u8 field310;
};

extern System* data_007142C8;
extern void func_0012C790(u32);
extern void func_0047B5E4(Item*);
extern void func_0046019C(void*, u32);
extern void func_00533078(u32, const sead::SafeString&, u32);

extern "C" void func_0047A69C(Item* self)
{
    func_0012C790(self->resource);
    if (!self->field310)
        func_0047B5E4(self);

    if (data_007142C8->activeItem)
        func_0046019C(data_007142C8->activeItem, 1);

    func_00533078(self->soundOwner,
                  sead::SafeString("SE_S_ITEM_SHORT_CUT_START"), 0);
}
