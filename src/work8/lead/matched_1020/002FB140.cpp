struct Actor;
struct Timeline {
    void func_00352210(bool, float);
};
struct SM {
    typedef void (Actor::*Func)();
    unsigned counter;
    signed char cur, next;
    unsigned char num;
    char pad[9];
    Timeline* timeline;
    Actor* owner;
    Func* enter;
    Func* exec;
    Func* exit;

    void func_00664374(int);
    void execute() {
        (owner->*exec[cur])();
        ++counter;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(counter));
    }
};

struct Vec3 { float x, y, z; Vec3 operator*(float) const; Vec3 operator+(const Vec3&) const; };
struct Flags { char pad[0x2c]; unsigned bits; };
struct Actor {
    char pad[0x374]; Vec3 velocity; char pad380[0x424-0x380]; Flags* flags;
    char pad428[0x438-0x428]; unsigned* handle; char pad43c[0x8bc-0x43c]; SM state;
    char pad8e0[0x900-0x8e0]; Vec3 direction; char pad90c[4]; unsigned char orient;
};
struct World { char pad[0x24]; unsigned* angle; };
extern World* data_0070FB60;
extern "C" bool func_004F70A8(Actor*);
extern "C" bool func_00521018(Actor*);
extern "C" bool func_00521080(Actor*, const unsigned*);
extern "C" void func_004D80A4(Vec3*,unsigned,float);
extern "C" void func_00115D70(Vec3*,const Vec3&,float);
extern "C" void func_00115C54(Vec3*,const Vec3&,const Vec3&);
extern "C" float func_00115DC8(Vec3*);
extern "C" void func_004F48F0(Actor*);
extern "C" void func_004F5588(Actor*);
extern "C" void func_004F5BD8(Actor*,int,int);
inline Vec3 Vec3::operator*(float n) const { Vec3 r; func_00115D70(&r,*this,n); return r; }
inline Vec3 Vec3::operator+(const Vec3& v) const { Vec3 r; func_00115C54(&r,*this,v); return r; }
static bool ready(Actor* o) {
    if (o->orient) {
        Vec3 heading;
        func_004D80A4(&heading,*data_0070FB60->angle,1.0f);
        Vec3& dest = o->direction;
        heading.y = 0.0f;
        dest = o->velocity * 2.0f + heading;
        func_00115DC8(&o->direction);
        return true;
    }
    return func_00521018(o);
}
extern "C" void func_002FB140(Actor* o) {
    if (!func_004F70A8(o)) return;
    if (o->flags) o->flags->bits &= ~8u;
    SM& sm = o->state;
    if (sm.cur == 0) {
        if (!ready(o)) {
            if (*o->handle && func_00521080(o, o->handle))
                sm.func_00664374(2);
        } else {
            sm.func_00664374(1);
        }
    }
    o->state.execute();
    func_004F48F0(o);
    func_004F5588(o);
    func_004F5BD8(o,0,0);
}
