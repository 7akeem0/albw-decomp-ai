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


extern const u32 ro_0069318C;

extern const u32 ro_00693190;

extern const u32 ro_00693194;

extern const u32 ro_00693198;

extern const u32 ro_0069319C;

extern const u32 ro_006931A0;

extern const u32 ro_006931A4;

struct Counts {
    int size, capacity;
    Counts(int limit) : size(0), capacity(limit) {}
};
struct ActorList : Counts {
    Actor** entries;
    ActorList(int limit, Actor** storage) : Counts(limit), entries(0) { if (storage) entries = storage; }
    ActorList(Actor** storage, int limit) : Counts(0), entries(0) { capacity = limit; bind(storage); }
    void bind(Actor** storage) { if (storage) entries = storage; }
};
template<int N> struct FixedList : ActorList {
    Actor* storage[N];
    FixedList() : ActorList(N, storage) {}
};
template<int N> struct BoundList : ActorList {
    Actor* storage[N];
    BoundList() : ActorList(storage, N) {}
};
struct Factory_ct0019B51C_dt0019B5EC {
    Factory_ct0019B51C_dt0019B5EC(CreateActor, u32, const SafeString&, ActorList*, const SafeString&, const f32*, int);
    virtual ~Factory_ct0019B51C_dt0019B5EC();
    u8 state[0x248 - sizeof(void*)];
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

extern "C" Actor* func_00602F7C(SpawnArgs*);

struct Statics {
    static s64 invalid_0070F898;
    static ZeroValue zero_0070F8A0;
    static FixedList<5> list_0078DB0C;
    static Factory factory_0078DB2C;
    static FixedList<5> list_0078DD74;
    static Factory factory_0078DD94;
    static BoundList<5> list_0078DFDC;
    static Factory factory_0078DFFC;
    static FixedList<5> list_0078E244;
    static Factory factory_0078E264;
    static BoundList<5> list_0078E4AC;
    static Factory factory_0078E4CC;
    static FixedList<5> list_0078E714;
    static Factory factory_0078E734;
    static FixedList<5> list_0078E97C;
    static Factory factory_0078E99C;
    static SafeString names_0078EBE4[4];
    static SafeString names_0078EC04[7];
};

s64 Statics::invalid_0070F898 = InvalidId().value;

ZeroValue Statics::zero_0070F8A0;

SafeString Statics::names_0078EBE4[4] = {
    "N_ArrowT_00",
    "N_ArrowB_00",
    "N_ArrowL_00",
    "N_ArrowR_00"
};

SafeString Statics::names_0078EC04[7] = {
    "Sand_picture",
    "Dark_picture",
    "Hagure_picture",
    "Dokuro_picture",
    "Kame_picture",
    "Ice_picture",
    "Water_picture"
};

FixedList<5> Statics::list_0078DB0C;

Factory Statics::factory_0078DB2C(func_00602F7C, ro_0069318C, "ObjPictureMaple", &list_0078DB0C, "\214\253\216\322\202\314\212G\201F\203\201\203C\203v\203\213", 0, 0);

FixedList<5> Statics::list_0078DD74;

Factory Statics::factory_0078DD94(func_00602F7C, ro_00693190, "ObjPictureBlacksmithBoy", &list_0078DD74, "\214\253\216\322\202\314\212G\201F\220e\225\373\202\314\221\247\216q", 0, 0);

BoundList<5> Statics::list_0078DFDC;

Factory Statics::factory_0078DFFC(func_00602F7C, ro_00693194, "ObjPictureSahasPupilWarp", &list_0078DFDC, "\214\253\216\322\202\314\212G\201F\203\211\203N\203`\203\203\201i\203\217\201[\203v\227p\201j", 0, 0);

FixedList<5> Statics::list_0078E244;

Factory Statics::factory_0078E264(func_00602F7C, ro_00693198, "ObjPicturePriestGirl", &list_0078E244, "\214\253\216\322\202\314\212G\201F\203V\203X\203^\201[", 0, 0);

BoundList<5> Statics::list_0078E4AC;

Factory Statics::factory_0078E4CC(func_00602F7C, ro_0069319C, "ObjPictureInpa", &list_0078E4AC, "\214\253\216\322\202\314\212G\201F\203C\203\223\203p", 0, 0);

FixedList<5> Statics::list_0078E714;

Factory Statics::factory_0078E734(func_00602F7C, ro_006931A0, "ObjPictureMountaineer", &list_0078E714, "\214\253\216\322\202\314\212G\201F\215z\220\316\211\256", 0, 0);

FixedList<5> Statics::list_0078E97C;

Factory Statics::factory_0078E99C(func_00602F7C, ro_006931A4, "ObjPictureZoraQueen", &list_0078E97C, "\214\253\216\322\202\314\212G\201F\203]\201[\203\211\203N\203B\201[\203\223", 0, 0);
