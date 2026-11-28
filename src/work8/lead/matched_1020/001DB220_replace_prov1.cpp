typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
namespace eng {
struct SafeString {
    SafeString(const char* s) : str(s) {}
    virtual void terminate_() const;
    const char* str;
};
}

struct Msg;
struct SwordBeam {
    virtual void vf0();
    bool onDisappear(Msg* msg);
    void playSE(const eng::SafeString& name, s32 x);
    char pad[0x2d7 - 4];
    u8 m2d7;
};
static const char cSE_Disappear[] = "SE_SwordBeam_DISAPPEAR";
bool SwordBeam::onDisappear(Msg* msg) {
    if (!m2d7) {
        m2d7 = 1;
        playSE(cSE_Disappear, 0);
    }
    return true;
}
