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


struct Statics {
    static SafeString text_00706D40;
    static SafeString text_00706D48;
    static SafeString text_00706D50;
    static SafeString text_00706D58;
    static SafeString text_00706D60;
    static SafeString text_00706D68;
    static SafeString text_00706D70;
    static SafeString text_00706D78;
    static SafeString text_00706D80;
    static SafeString text_00706D88;
    static s64 invalid_00706D90;
    static ZeroValue zero_00706D98;
};

s64 Statics::invalid_00706D90 = InvalidId().value;

ZeroValue Statics::zero_00706D98;

SafeString Statics::text_00706D40("ac_Break");

SafeString Statics::text_00706D48("ac_Valley");

SafeString Statics::text_00706D50("ac_WaterFall");

SafeString Statics::text_00706D58("ac_LavaFall");

SafeString Statics::text_00706D60("ac_IceBreak");

SafeString Statics::text_00706D68("ac_HammerBreak");

SafeString Statics::text_00706D70("ac_OnSw0");

SafeString Statics::text_00706D78("ac_OnSw1");

SafeString Statics::text_00706D80("ac_OffSw0");

SafeString Statics::text_00706D88("ac_OffSw1");
