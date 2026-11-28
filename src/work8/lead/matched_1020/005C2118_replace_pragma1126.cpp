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


struct NameRecord_dt004371D4 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt004371D4(); };

struct Statics {
    static s64 invalid_00714050;
    static ZeroValue zero_00714058;
    static NameRecord_dt004371D4 names_00714060[23];
};

s64 Statics::invalid_00714050 = InvalidId().value;

ZeroValue Statics::zero_00714058;

NameRecord_dt004371D4 Statics::names_00714060[23] = {
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "", {0x41600000} },
    { "itt_tutorial_shield", {0x0} },
    { "itt_tutorial_bottle", {0x3f800000} },
    { "itt_tutorial_potshop_red", {0x40000000} },
    { "itt_tutorial_potshop_blue", {0x40400000} },
    { "itt_tutorial_potshop_purple", {0x40800000} },
    { "itt_tutorial_potshop_yellow", {0x40a00000} },
    { "itt_tutorial_potshop_heart", {0x41000000} },
    { "itt_tutorial_escape_fruit", {0x40c00000} },
    { "itt_tutorial_stop_fruit", {0x40e00000} },
    { "itt_tutorial_stone_beauty", {0x41400000} },
    { "itt_tutorial_fairy", {0x41100000} },
    { "itt_tutorial_bee", {0x41200000} },
    { "itt_tutorial_golden_bee", {0x41300000} },
    { "itt_tutorial_milk", {0x41500000} }
};
