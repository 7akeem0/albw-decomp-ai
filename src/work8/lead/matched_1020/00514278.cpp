struct Req5C_ct002C11E8 { char storage[0x5c]; Req5C_ct002C11E8(unsigned short, unsigned, bool); };
struct SafeString_vt006F5980 {
    SafeString_vt006F5980(const char* text) : str(text) {}
    virtual ~SafeString_vt006F5980() {}
    virtual void terminate_() const;
    const char* str;
};
typedef SafeString_vt006F5980 SafeStr;
struct Actor {
    char pad0[0x3e0];
    float velocityY;
    char pad3e4[0x4b0 - 0x3e4];
    void* animation;
    char pad4b4[0x559 - 0x4b4];
    bool bouncing;
};
extern "C" void func_0016898C(void*, const Req5C_ct002C11E8&);
extern "C" void func_00150A84(Actor*, const SafeStr&, int);
extern "C" void func_00514278(Actor* actor) {
    func_0016898C(actor->animation, Req5C_ct002C11E8(6, 6, false));
    actor->velocityY = -0.02f;
    func_00150A84(actor, SafeStr("SE_KinSta_BOUND"), 0);
    actor->bouncing = true;
}
