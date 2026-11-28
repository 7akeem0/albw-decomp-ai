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


extern u8 data_00725970[];

struct Tuning_0070D820 {
    const void* m0;
    Tuning_0070D820() : m0(data_00725970) {}
};

struct Statics {
    static Tuning_0070D820 state_0070D820;
    static s64 invalid_0070D828;
    static ZeroValue zero_0070D830;
};

s64 Statics::invalid_0070D828 = InvalidId().value;

ZeroValue Statics::zero_0070D830;

Tuning_0070D820 Statics::state_0070D820;
