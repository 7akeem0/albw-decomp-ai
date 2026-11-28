typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;

class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : string(text) {}
    virtual void assureTerminationImpl_() const;

private:
    const char* string;
};

struct Emitter {
    void set(u32 state);
};

struct SoundSlot {
    u8 pad0[0x38];
    Emitter emitter;
};

extern "C" void func_0066C19C(Emitter* emitter, u32 state);
extern "C" void func_00533078(SoundSlot* slot, const SafeString_006F5980& name,
                              u32 value);

class TalkOwner {
public:
    void selectSound(s32 action);

private:
    u8 pad0[0x8a];
    s8 current;
    u8 pad8b[0x13c - 0x8b];
    SoundSlot* slots[4];

    SoundSlot* at(s32 index);
};

void Emitter::set(u32 state)
{
    func_0066C19C(this, state);
}

SoundSlot* TalkOwner::at(s32 index)
{
    SoundSlot** entry = &slots[0];
    if ((u32)index < 4)
        entry += index;
    return *entry;
}

void TalkOwner::selectSound(s32 action)
{
    if (action >= 0)
        at(action)->emitter.set(0);

    at(current)->emitter.set(2);
    func_00533078(at(current), SafeString_006F5980("SE_S_TALK_SELECT"), 0);
}
