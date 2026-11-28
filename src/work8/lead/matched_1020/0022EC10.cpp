struct StringView_006F5980 {
    const char* text;
    StringView_006F5980(const char* s) : text(s) {}
    virtual ~StringView_006F5980() {}
    virtual void assure() const {}
};

struct SoundActor {};
extern "C" void func_00150A84(SoundActor*, const StringView_006F5980&, int);
struct Health {
    char prefix[8];
    short remaining;
};
struct DamageSoundActor : SoundActor {
    char prefix[0x500];
    Health health;
};
extern "C" int func_00588BE4(SoundActor*);
extern const int data_006939C4;
extern "C" void func_0022EC10(DamageSoundActor* actor)
{
    if (actor->health.remaining <= 0) {
        if (func_00588BE4(actor) == data_006939C4)
            func_00150A84(actor, StringView_006F5980("SE_Ku_V_DIE"), 0);
        else
            func_00150A84(actor, StringView_006F5980("SE_Zora_V_DIE"), 0);
    } else {
        if (func_00588BE4(actor) == data_006939C4)
            func_00150A84(actor, StringView_006F5980("SE_Ku_V_DAMAGE"), 0);
        else
            func_00150A84(actor, StringView_006F5980("SE_Zora_V_DAMAGE"), 0);
    }
}
