class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* s) : mStringTop(s) {}
    virtual void assureTerminationImpl_() const;
    const char* mStringTop;
};
struct NetUser {
    char pad000[0x468];
    unsigned level;
};
struct Action {
    char pad00[0x42];
    unsigned short id;
};
struct NetSwing {
    char pad00[0x28];
    NetUser* actor;
    Action* action;
};
extern "C" void func_001509A4(NetUser*, const SafeString_006F5980&, unsigned);
extern "C" void func_0038DE90(NetSwing* self)
{
    if (self->action->id == 0x9d) {
        if (self->actor->level >= 3)
            func_001509A4(self->actor, SafeString_006F5980("SE_PL_Net_SWING_Lv2"), 0);
        else
            func_001509A4(self->actor, SafeString_006F5980("SE_PL_Net_SWING"), 0);
    }
}
