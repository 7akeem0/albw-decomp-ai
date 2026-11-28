// 005AB7E8: compiler-generated static initializer of the MojPillarUp TU (two actor factories + "up"/"down" names).
// Honest form: file-scope globals with real classes; armcc generates the init function and the atexit calls.
// The pointer list binds its storage through a helper (storage first, capacity second): with this ctor the
// buffer value passes as many inline layers as the capacity, which is what lets list #2 keep separate stores.
typedef unsigned int u32; typedef long long s64;
// Class names carry the game addresses of their special members (check_ids N1 tags): vt = vtable, ct/dt = ctor/dtor.
struct SafeString_vt006F5980_dt00688D9C {
    const char* text;
    SafeString_vt006F5980_dt00688D9C(const char* s) : text(s) {}
    virtual ~SafeString_vt006F5980_dt00688D9C() {}
};
typedef SafeString_vt006F5980_dt00688D9C SafeString;

struct Id64 { s64 v; Id64() : v(-1) {} };
struct Pair { s64 v; Pair() : v(0) {} };

struct PtrCnt { int num, max; PtrCnt(int n) : num(0), max(n) {} };
struct PtrListBase : PtrCnt { void** ptr; PtrListBase(void* b, int n) : PtrCnt(n), ptr(0) { bind(b); }
    void bind(void* b) { if (b) ptr = (void**)b; } };
template<int N> struct PtrList : PtrListBase { void* buffer[N]; PtrList() : PtrListBase(buffer, N) {} };
typedef void* (*CreateFn)();
struct Factory_ct0019B51C_dt0019B5EC {
    char storage[0x248];
    Factory_ct0019B51C_dt0019B5EC(CreateFn, u32, const SafeString&, PtrListBase*, const SafeString&, const char*, int);
    ~Factory_ct0019B51C_dt0019B5EC();
};
typedef Factory_ct0019B51C_dt0019B5EC Factory;

s64 data_0070C130 = Id64().v;
Pair data_0070C138;
extern void* func_00603354();
extern const u32 ro_006933B8;
PtrList<5> list_0075ADB0;
Factory factory_0075ADD0(func_00603354, ro_006933B8, "MojPillarUp", &list_0075ADB0, "\213\337\225t\202\255\202\306\217o\202\351\222\214", 0, 0);
extern const u32 ro_006933BC;
PtrList<5> list_0075B018;
Factory factory_0075B038(func_00603354, ro_006933BC, "MojPillarUpL", &list_0075B018, "\213\337\225t\202\255\202\306\217o\202\351\222\214\201i2x2\201j", 0, 0);
SafeString strs_0075B280[2] = {
    "up",
    "down"
};
