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


struct NameRecord_dt00362830 { SafeString text_0; u32 metadata_8[1]; ~NameRecord_dt00362830(); };

struct Statics {
    static s64 invalid_00710E00;
    static ZeroValue zero_00710E08;
    static NameRecord_dt00362830 names_00710E10[28];
};

s64 Statics::invalid_00710E00 = InvalidId().value;

ZeroValue Statics::zero_00710E08;

NameRecord_dt00362830 Statics::names_00710E10[28] = {
    { "", {0x0} },
    { "cmn_action_open", {0x0} },
    { "cmn_action_open", {0x0} },
    { "cmn_action_open", {0x0} },
    { "cmn_action_hold", {0x0} },
    { "cmn_action_hold", {0x0} },
    { "cmn_action_hold", {0x0} },
    { "cmn_action_throw", {0x18} },
    { "cmn_action_enter", {0x0} },
    { "cmn_action_leave", {0x1} },
    { "cmn_action_swim", {0x0} },
    { "cmn_action_talk", {0x0} },
    { "cmn_action_read", {0x0} },
    { "cmn_action_look", {0x0} },
    { "cmn_action_check", {0x0} },
    { "cmn_action_grasp", {0x0} },
    { "cmn_action_touch", {0x0} },
    { "cmn_action_touch", {0x0} },
    { "cmn_action_pullup", {0x0} },
    { "cmn_action_pullgrasp", {0x0} },
    { "cmn_action_hold", {0x0} },
    { "cmn_action_takealong", {0x0} },
    { "cmn_action_takealong", {0x0} },
    { "cmn_action_keepwait", {0x0} },
    { "cmn_action_get", {0x0} },
    { "cmn_action_swing", {0x0} },
    { "cmn_action_getpouch", {0x0} },
    { "cmn_action_check", {0x0} }
};
