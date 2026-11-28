typedef int s32;
typedef float f32;
struct Vec3 {
    f32 x, y, z;
    void func_00115C70(const Vec3&, const Vec3&);
};
inline void fillOne(Vec3* v) { v->x = 1.0f; v->y = 1.0f; v->z = 1.0f; }
struct SafeString_006F5980 {
    SafeString_006F5980(const char* s) : text(s) {}
    virtual void assure() const;
    const char* text;
};
extern const Vec3 data_007A9260;
struct Actor;
Vec3* func_00520FC0(Actor*);
s32 func_004904CC(f32, f32);
struct Actor {
    char p0[0x3d0];
    Vec3 pos;
    char p3dc[0x3e8 - 0x3dc];
    s32 angle;
    char p3ec[0x4e4 - 0x3ec];
    Vec3 scale;
    char p4f0[0x8e4 - 0x4f0];
    f32 m8e4;
    s32 angleOf(Vec3 d) { Vec3* p = &d; p->func_00115C70(*func_00520FC0(this), pos); return func_004904CC(p->x, p->z); }
    void func_002FBEF4();
};
void func_002FC1A8(Actor*);
void func_002FB984(Actor*);
void func_004FABDC(Actor*, unsigned short, s32, bool);
void func_00150A84(Actor*, const SafeString_006F5980&, s32);
void Actor::func_002FBEF4() {
    angle = angleOf(data_007A9260);
    func_002FC1A8(this);
    func_002FB984(this);
    m8e4 = 1.0f;
    fillOne(&scale);
    func_004FABDC(this, 0, -1, false);
    func_00150A84(this, SafeString_006F5980("SE_Wizrobe_APEAR"), 0);
}
