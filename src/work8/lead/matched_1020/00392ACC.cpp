typedef unsigned char u8;
struct SafeStr_vt006F5980 {
    virtual ~SafeStr_vt006F5980() {}
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* v) : text(v) {}
};
struct ActorBase;
unsigned func_00150A84(ActorBase*, const SafeStr_vt006F5980&, void*);
struct Shape { float m0; float m4; };
struct Splash {
    ActorBase* actor;
    u8 pad4[4];
    Shape* shape;
    u8 mc, md, me, mf;
    void f();
};
void Splash::f() {
    if (actor && md) {
        if (mf)
            func_00150A84(actor, SafeStr_vt006F5980("SE_OBJ_FALL_WATER_L"), 0);
        else
            func_00150A84(actor, SafeStr_vt006F5980("SE_OBJ_FALL_WATER"), 0);
    }
    mc = 0;
    shape->m4 = 0.0f;
}
