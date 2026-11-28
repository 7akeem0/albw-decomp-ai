struct SafeString_vt006F5980 {
    virtual ~SafeString_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_vt006F5980(const char* s) : text(s) {}
};
extern const char ro_0069CF50[], ro_0069CF68[];
extern const unsigned ro_00693350;
struct Config;
struct Manager { void func_004A8304(Config*); };
extern Manager* data_00709D28;
struct Actor {
    char prefix[0x484];
    Config* config;
    char beforeOpened[0x4a8 - 0x488];
    bool opened;
    char pad;
    bool opening;
    void func_003249B4();
    void func_001E4090(bool);
    unsigned func_00588BE4();
    void func_00150A84(const SafeString_vt006F5980&, int);
    void func_00305A48();
};
void Actor::func_00305A48() {
    opened = true;
    data_00709D28->func_004A8304(config);
    func_003249B4();
    func_001E4090(false);
    opening = true;
    if (func_00588BE4() == ro_00693350)
        func_00150A84(SafeString_vt006F5980(ro_0069CF50), 0);
    else
        func_00150A84(SafeString_vt006F5980(ro_0069CF68), 0);
}
