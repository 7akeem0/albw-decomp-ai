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


struct NameRecord_dt003AF244 { u32 metadata_0[1]; SafeString text_4; u32 metadata_c[1]; ~NameRecord_dt003AF244(); };

struct Statics {
    static s64 invalid_00709FB0;
    static ZeroValue zero_00709FB8;
    static SafeString text_00709FC0;
    static NameRecord_dt003AF244 names_00709FC8[29];
};

s64 Statics::invalid_00709FB0 = InvalidId().value;

ZeroValue Statics::zero_00709FB8;

SafeString Statics::text_00709FC0("CrossBoard");

NameRecord_dt003AF244 Statics::names_00709FC8[29] = {
    { {0x13}, "cross_board_hint_light_13", {0x0} },
    { {0x2c}, "cross_board_hint_light_2C", {0x0} },
    { {0x2b}, "cross_board_hint_light_2B", {0x1} },
    { {0x23}, "cross_board_hint_light_23", {0x0} },
    { {0x14}, "cross_board_hint_light_14", {0x0} },
    { {0x3}, "cross_board_hint_light_03", {0x4} },
    { {0x8}, "cross_board_hint_light_08", {0x1} },
    { {0xa}, "cross_board_hint_light_0A", {0x1} },
    { {0x11}, "cross_board_hint_light_11", {0x0} },
    { {0x12}, "cross_board_hint_light_12", {0x3} },
    { {0x16}, "cross_board_hint_light_16", {0x1} },
    { {0x22}, "cross_board_hint_light_22", {0x0} },
    { {0x27}, "cross_board_hint_light_27", {0x0} },
    { {0x2a}, "cross_board_hint_light_2A", {0x1} },
    { {0x2d}, "cross_board_hint_light_2D", {0x0} },
    { {0x36}, "cross_board_hint_light_36", {0x4} },
    { {0x37}, "cross_board_hint_light_37", {0x3} },
    { {0x39}, "cross_board_hint_light_39", {0x2} },
    { {0x41}, "cross_board_hint_dark_01", {0x1} },
    { {0x47}, "cross_board_hint_dark_07", {0x3} },
    { {0x58}, "cross_board_hint_dark_18", {0x0} },
    { {0x63}, "cross_board_hint_dark_23", {0x0} },
    { {0x66}, "cross_board_hint_dark_26", {0x0} },
    { {0x76}, "cross_board_hint_dark_36", {0x4} },
    { {0x78}, "cross_board_hint_dark_38", {0x0} },
    { {0x7b}, "cross_board_hint_dark_3B", {0x3} },
    { {0x6c}, "cross_board_hint_dark_2C", {0x0} },
    { {0x43}, "cross_board_hint_dark_03", {0x3} },
    { {0x54}, "cross_board_hint_dark_14", {0x0} }
};
