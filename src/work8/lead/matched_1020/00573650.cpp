struct SafeString_vt006F5980 {
    virtual ~SafeString_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeString_vt006F5980(const char* name) : text(name) {}
};
struct Model;
extern Model* FUN_005229ac(Model*, const SafeString_vt006F5980&);
struct Owner {
    char pad00[0x1c]; Model* parent;
    Model* getSword(int kind) const;
};
Model* Owner::getSword(int kind) const {
    switch (kind) {
    case 4: return FUN_005229ac(parent, SafeString_vt006F5980("P_MSword_02"));
    case 3: return FUN_005229ac(parent, SafeString_vt006F5980("P_MSword_01"));
    case 2: return FUN_005229ac(parent, SafeString_vt006F5980("P_MSword_00"));
    default: return FUN_005229ac(parent, SafeString_vt006F5980("P_Sword_00"));
    }
}
