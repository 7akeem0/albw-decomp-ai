// func_005F07E4: the static initializer (__sti) that armcc generates for one translation unit.
// Every object below is an ordinary file-scope global with a real constructor; nothing is called by hand.
typedef unsigned int u32; typedef long long s64; typedef float f32;

// string holder: vtable at 006F5980, destructor 00688D9C (defined elsewhere)
struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C();
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct Id64 { s64 v; Id64() : v(-1) {} };   // "invalid id" value
struct Pair { s64 v; Pair() : v(0) {} };

struct Vec3 { f32 x, y, z; Vec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {} };
// binary angle: 360 degrees == 2^32
struct Angle { u32 v; Angle(f32 deg) : v((u32)(s64)(deg * (4294967296.0f / 360.0f))) {} };

static s64 data_0070AFE0 = Id64().v;
static Pair data_0070AFE8;
SafeString strs_00746FC4[32] = {
    "\202\310\202\265",
    "\214\225",
    "\217\202",
    "\213|",
    "\203u\201[\203\201\203\211\203\223",
    "\203o\203N\203_\203\223",
    "\203t\203@\203C\203\204\201[\203\215\203b\203h",
    "\203A\203C\203X\203\215\203b\203h",
    "\203T\203\223\203h\203\215\203b\203h",
    "\203g\203\213\203l\201[\203h\203\215\203b\203h",
    "\203n\203\223\203}\201[",
    "\203t\203b\203N\203V\203\207\203b\203g",
    "\203y\203K\203T\203X\203u\201[\203c",
    "\222\216\202\240\202\335",
    "\203J\203\223\203e\203\211",
    "\203q\203\223\203g\203\201\203K\203l",
    "\213\363\202\253\203r\203\223",
    "\220\324\202\255\202\267\202\350",
    "\211\251\203N\203X\203\212",
    "\216\207\203N\203X\203\212",
    "\220\302\203N\203X\203\212",
    "\227d\220\270",
    "\203n\203`",
    "\211\251\213\340\203n\203`",
    "\203_\203\212\203A\203\223",
    "\203h\203\215\203\223",
    "\203n\201[\203g",
    "\220\324\202\350\202\361\202\262",
    "\220\302\202\350\202\361\202\262",
    "\203\201\203b\203Z\201[\203W\203{\203g\203\213",
    "\213\215\223\373",
    "\217n\220\254\213\215\223\373"
};
static Vec3 data_007470C4(0.0f, 0.8f, 0.5f);
static Vec3 data_007470D0(0.0f, 0.0f, -0.3f);
static Angle data_0070AFD8(10.0f);
