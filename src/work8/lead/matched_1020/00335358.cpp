struct StringView_006F5980 {
    const char* text;
    StringView_006F5980(const char* s) : text(s) {}
    virtual ~StringView_006F5980() {}
    virtual void assure() const {}
};

struct SoundActor {};
extern "C" void func_00150A84(SoundActor*, const StringView_006F5980&, int);
struct FallSoundActor : SoundActor {
    char prefix[0x531];
    unsigned char silent;
};
extern "C" void func_00335358(FallSoundActor* actor)
{
    if (!actor->silent)
        func_00150A84(actor, StringView_006F5980("SE_OBJ_FALL"), 0);
}
