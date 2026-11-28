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


struct NameRecord_dt00437870 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt00437870(); };

struct Statics {
    static s64 invalid_00713E88;
    static ZeroValue zero_00713E90;
    static SafeString text_00713E98;
    static NameRecord_dt00437870 names_00713EA0[23];
};

s64 Statics::invalid_00713E88 = InvalidId().value;

ZeroValue Statics::zero_00713E90;

SafeString Statics::text_00713E98("T_Txt_00");

NameRecord_dt00437870 Statics::names_00713EA0[23] = {
    { "itt_tutorial_icerod", {0x40c00000} },
    { "itt_tutorial_sandrod", {0x40800000} },
    { "itt_tutorial_tornaderod", {0x40e00000} },
    { "itt_tutorial_bomb", {0x3f800000} },
    { "itt_tutorial_firerod", {0x40a00000} },
    { "itt_tutorial_hookshot", {0x41000000} },
    { "itt_tutorial_boomerang", {0x40000000} },
    { "itt_tutorial_hammer", {0x0} },
    { "itt_tutorial_bow", {0x40400000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} },
    { "", {0x41100000} }
};
