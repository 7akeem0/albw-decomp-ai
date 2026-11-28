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


struct Tuning_0079E09C {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mc;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1c;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2c;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3c;
    Tuning_0079E09C(f32 v0, f32 v4, f32 v8, f32 vc, f32 v10, f32 v14, f32 v18, f32 v1c, f32 v20, f32 v24, f32 v28, f32 v2c, f32 v30, f32 v34, f32 v38, f32 v3c) : m0(v0), m4(v4), m8(v8), mc(vc), m10(v10), m14(v14), m18(v18), m1c(v1c), m20(v20), m24(v24), m28(v28), m2c(v2c), m30(v30), m34(v34), m38(v38), m3c(v3c) {}
};

struct Statics {
    static s64 invalid_00715270;
    static ZeroValue zero_00715278;
    static Tuning_0079E09C state_0079E09C;
};

s64 Statics::invalid_00715270 = InvalidId().value;

ZeroValue Statics::zero_00715278;

Tuning_0079E09C Statics::state_0079E09C(2.0f, -2.0f, 1.0f, 1.0f, -3.0f, 3.0f, -2.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f);
