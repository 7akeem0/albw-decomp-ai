typedef unsigned int u32;
struct SafeString_006F5980 {
    virtual ~SafeString_006F5980() {}
    const char *text;
    SafeString_006F5980(const SafeString_006F5980 &s) : text(s.text) {}
};
struct LookupName { virtual ~LookupName() {} const char *text; };
extern "C" LookupName func_002E0180(u32);
struct Label_00325094 {
    char storage[0x1b0];
    Label_00325094(const LookupName&);
};
struct Weight { float value; u32 flags; };
extern const char ro_0069305C[];
struct C_006CE0AC;
extern C_006CE0AC *bss_00727C28[640];
extern float bss_00728628[640];
template<typename T, unsigned N> T& entry(T (&array)[N],u32 i) {
    return i < N ? array[i] : array[0];
}
struct Slots {
    void *data[32];
    void fill(void * const &value) {
        for (int i = 0; i < 32; ++i)
            data[i] = value;
    }
};
struct C_006CE0AC {
    virtual ~C_006CE0AC();
    void *owner;
    u32 index;
    SafeString_006F5980 name;
    const char *alias;
    Label_00325094 label;
    Slots slots;
    C_006CE0AC(void*,u32,const SafeString_006F5980&,Weight,const char*);
};
C_006CE0AC::C_006CE0AC(void *parent, u32 id, const SafeString_006F5980& title, Weight weight, const char *alt)
: owner(parent), index(id), name(title), alias(alt ? alt : ro_0069305C), label(func_002E0180(id)) {
    slots.fill(0);
    entry(bss_00727C28,id)=this;
    entry(bss_00728628,id)=weight.value;
}

