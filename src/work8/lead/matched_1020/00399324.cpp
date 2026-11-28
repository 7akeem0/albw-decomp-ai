struct SafeStr_vt006F5980 {
    virtual void assure() const;
    const char* text;
    SafeStr_vt006F5980(const char* value) : text(value) {}
};
struct Transform { float x,y,z; };
struct Renderer { void func_004A8BFC(Transform&, int); };
struct Sound { void func_004EABB8(const SafeStr_vt006F5980&, int); };
extern Renderer* data_00709D28;
extern Sound* data_00711F50;
struct Actor {
    char prefix[0xc];
    signed char level;
    char state[0x38-0xd];
    bool busy;
    char reserved[0x98-0x39];
    Transform transform;
    void func_00399324();
};
void Actor::func_00399324() {
    busy = false;
    data_00709D28->func_004A8BFC(transform, 3);
    if (level >= 2)
        data_00711F50->func_004EABB8(SafeStr_vt006F5980("SE_PL_Net_SWING_Lv2"), 0);
    else
        data_00711F50->func_004EABB8(SafeStr_vt006F5980("SE_PL_Net_SWING"), 0);
}
