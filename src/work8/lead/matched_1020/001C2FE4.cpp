class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* s) : mStringTop(s) {}
    virtual void assureTerminationImpl_() const;
    const char* mStringTop;
};
typedef SafeString_006F5980 SafeString;

struct Attachment;
struct Registry;
struct Signboard {
    char pad000[0x7bc];
    Attachment* attachment;
    char pad7c0[0x7f0 - 0x7c0];
    float burn;
};
extern Registry* data_00709D28;
extern "C" void func_004A8304(Registry*, Attachment*);
extern "C" void func_00150A84(Signboard*, const SafeString&, int);
extern "C" void func_001C2FE4(Signboard* self)
{
    self->burn = 1.0f;
    func_004A8304(data_00709D28, self->attachment);
    func_00150A84(self, SafeString("SE_Signboard_BURN"), 0);
}
