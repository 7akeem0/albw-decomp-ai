typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef float f32;

struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct InvalidId { s64 value; InvalidId() : value(-1) {} };

struct ZeroValue { s64 value; ZeroValue() : value(0) {} };

struct Actor;
struct SpawnArgs;
typedef Actor* (*CreateActor)(SpawnArgs*);


struct Tuning_0072579C {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    u8 m4;
    Tuning_0072579C(u8 v0, u8 v1, u8 v2, u8 v3, u8 v4) : m0(v0), m1(v1), m2(v2), m3(v3), m4(v4) {}
};

struct Statics {
    static Tuning_0072579C state_0072579C;
};

Tuning_0072579C Statics::state_0072579C(0x7f, 0x7f, 0x7f, 0x7f, 0x7f);
