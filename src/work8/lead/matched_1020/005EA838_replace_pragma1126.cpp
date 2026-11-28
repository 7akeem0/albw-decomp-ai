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


struct Tuning_00710D60 {
    f32 m0;
    f32 m4;
    Tuning_00710D60() : m0(1.399999976158142f), m4(1.399999976158142f) {}
};

struct Tuning_00710D40 {
    u32 m0;
    Tuning_00710D40() : m0(0x40000000) {}
};

struct Tuning_00710D44 {
    u32 m0;
    Tuning_00710D44() : m0(0xc0000000) {}
};

struct Tuning_00710D48 {
    u32 m0;
    Tuning_00710D48() : m0(0x80000000) {}
};

struct Statics {
    static Tuning_00710D40 state_00710D40;
    static Tuning_00710D44 state_00710D44;
    static Tuning_00710D48 state_00710D48;
    static s64 invalid_00710D50;
    static ZeroValue zero_00710D58;
    static Tuning_00710D60 state_00710D60;
};

s64 Statics::invalid_00710D50 = InvalidId().value;

ZeroValue Statics::zero_00710D58;

Tuning_00710D60 Statics::state_00710D60;

Tuning_00710D40 Statics::state_00710D40;

Tuning_00710D44 Statics::state_00710D44;

Tuning_00710D48 Statics::state_00710D48;
