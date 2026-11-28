class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* text) : text_(text) {}
    virtual void assureTermination() const;
private:
    const char* text_;
};
struct SoundPlayer;
struct Display;
struct Owner {
    char pad00[0x40];
    SoundPlayer* player;
    char pad44[8];
    Display* display;
};
extern "C" void func_0025BDA4(SoundPlayer*, const SafeString_006F5980&);
extern "C" void func_00295A8C(Display*);

extern "C" void func_004EAB38(Owner* self, bool shortSound)
{
    if (shortSound)
        func_0025BDA4(self->player, SafeString_006F5980("SE_S_READ_RIDDLE_S"));
    else
        func_0025BDA4(self->player, SafeString_006F5980("SE_S_READ_RIDDLE"));
    func_00295A8C(self->display);
}
