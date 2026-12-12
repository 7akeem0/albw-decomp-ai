typedef signed char s8;
typedef unsigned int u32;
typedef int s32;

struct SafeString_006F5980 {
    SafeString_006F5980(const char* value) : text(value) {}
    virtual ~SafeString_006F5980() {}
    virtual void prepare() const;
    const char* text;
};

struct Control {
    char pad0[0x38];
    u32 machine;
    s8 state;
};

struct Sound {
    char pad0[0xe8];
    void* handle;
};

extern Sound* data_007142C8;

struct Self {
    char pad0[0x1f4];
    Control* first;
    Control* second;
};

void func_0066BFFC(u32* state, s32 value);
void func_001B6C2C(Control* control);
void func_0045FDF0(void* sound);
void func_00533078(void* sound, const SafeString_006F5980& name, s32 value);

void func_0047A098(Self* self)
{
    Control* first = self->first;
    if ((u32)((s32)first->state - 1) < 5u)
        func_0066BFFC(&first->machine, 6);
    func_001B6C2C(self->first);

    Control* second = self->second;
    if ((u32)((s32)second->state - 1) < 5u)
        func_0066BFFC(&second->machine, 6);
    func_001B6C2C(self->second);

    void* sound = data_007142C8->handle;
    if (sound == 0)
        return;
    func_0045FDF0(sound);
    func_00533078(
        sound,
        SafeString_006F5980("SE_S_ITEM_SHORT_CUT_DISAPPEAR"),
        0);
}
