// Reconstructed from the ALBW initializer and its callees.

// String reference: vtable at 006F5980, empty destructor 00688D9C.
struct Text_vt006F5980_dt00688D9C {
    const char* text;
    Text_vt006F5980_dt00688D9C(const char* string) : text(string) {}
    virtual ~Text_vt006F5980_dt00688D9C() {}
    virtual void assureTermination() const;
};
typedef Text_vt006F5980_dt00688D9C Name;

struct InitialId {
    long long value;
    InitialId() : value(-1) {}
};
struct ZeroValue {
    long long value;
    ZeroValue() : value(0) {}
};
struct Options {
    unsigned char byte0, byte1, byte2;
    signed char byte3, byte4;
    Options() : byte0(0), byte1(0), byte2(0), byte3(-1), byte4(-1) {}
};
struct Count {
    int count, capacity;
    Count(int limit) : count(0), capacity(limit) {}
};
struct Buffer : Count {
    void** elements;
    Buffer(int limit, void** storage) : Count(limit)
    {
        if (storage)
            elements = storage;
    }
};
struct FixedEntries : Buffer {
    void* storage[5];
    FixedEntries() : Buffer(5, storage) {}
};

struct Actor;
struct CreationArg;
typedef Actor* (*Creator)(CreationArg*);
extern "C" {
Actor* func_0060B064(CreationArg*);
extern const unsigned ro_006938F4;
extern const float ro_006988A8;
extern const float ro_00698940;
extern const unsigned ro_006938F8;
extern const float ro_006988AC;
}

struct Offset {
    float x, y, z;
    Offset(float x, float y, float z) : x(x), y(y), z(z) {}
};

// Parameter block: constructor 004FC6FC, destructor 004FC788 (both defined elsewhere).
struct Config_ct004FC6FC_dt004FC788 {
    Config_ct004FC6FC_dt004FC788(int mode, unsigned flags, int a, int b, const Options& options, int kind);
    ~Config_ct004FC6FC_dt004FC788();
    unsigned char state[0x40];
};
typedef Config_ct004FC6FC_dt004FC788 Config;

// Actor factory: constructor 0019B51C, destructor 0019B5EC (both defined elsewhere).
struct ActorFactory_ct0019B51C_dt0019B5EC {
    ActorFactory_ct0019B51C_dt0019B5EC(Creator create, unsigned id, const Name& name, Buffer* list,
                                       const Name& label, const float* tuning, int options);
    virtual ~ActorFactory_ct0019B51C_dt0019B5EC();
    Creator create;
    unsigned id;
    Name name;
    const float* tuning;
    unsigned char state[0x248 - 0x18];
};
typedef ActorFactory_ct0019B51C_dt0019B5EC ActorFactory;

namespace EnemyStatics {}
using namespace EnemyStatics;

namespace EnemyStatics {
const float* data_0070AEC8 = &ro_00698940;

const float* data_0070AECC = &ro_00698940;

long long data_0070AED0 = InitialId().value;

ZeroValue data_0070AED8;

FixedEntries bss_007450B0;

ActorFactory bss_007450D0(func_0060B064, ro_006938F4,
                          "EnemyPopo", &bss_007450B0, "\203|\203|",
                          data_0070AEC8 ? data_0070AEC8 : &ro_006988A8, 0);

FixedEntries bss_00745318;

ActorFactory bss_00745338(func_0060B064, ro_006938F8,
                          "EnemyRedPopo", &bss_00745318, "\220\324\203|\203|",
                          data_0070AECC ? data_0070AECC : &ro_006988AC, 0);

Name bss_00745580[8] = {
    "wait", "walk", "appear", "jitabata",
    "piyopiyo", "damage", "dead_st", "dead_ed",
};

Offset bss_007455C0(0.0f, 0.5f, -0.5f);

Config bss_007455CC(0, 0, 0, 0, Options(), 11);
} // namespace EnemyStatics
