typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : string(text) {}
    virtual void assureTerminationImpl_() const;

private:
    const char* string;
};

struct Manager {
    u8 pad0[0xe8];
    void* callback;
};

struct SoundSlotPlaceholder {
    u8 pad;
};

struct NotifyOwner {
    u8 pad0[0x1f4];
    SoundSlotPlaceholder* slot1f4;
    void* object1f8;
    u8 pad1fc[0x310 - 0x1fc];
    u8 flag310;
};

extern Manager* data_007142C8;

extern "C" void func_0012C790(void* object);
extern "C" void func_0047B5E4(NotifyOwner* owner);
extern "C" void func_0046019C(void* target, s32 value);
extern "C" void func_00533078(void* slot, const SafeString_006F5980& name,
                              s32 value);

void func_0047A614(NotifyOwner* owner)
{
    func_0012C790(owner->object1f8);
    if (owner->flag310 == 0)
        func_0047B5E4(owner);

    if (data_007142C8->callback != 0)
        func_0046019C(data_007142C8->callback, 2);

    func_00533078(owner->slot1f4,
                  SafeString_006F5980("SE_S_ITEM_SHORT_CUT_START"), 0);
}
