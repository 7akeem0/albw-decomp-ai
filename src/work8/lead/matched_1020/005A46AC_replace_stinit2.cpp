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
    Options(int third) : byte0(0), byte1(0), byte2(third), byte3(-1), byte4(-1) {}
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
Actor* func_0060286C(CreationArg*);
extern const unsigned ro_006938D0;
extern const float ro_006968A0;
Actor* func_0060279C(CreationArg*);
extern const unsigned ro_006939D4;
extern const float ro_006968A4;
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
const float* data_0070A8C8 = 0;

const float* data_0070A8CC = 0;

long long data_0070A8D8 = InitialId().value;

ZeroValue data_0070A8E0;

FixedEntries bss_0073C380;

ActorFactory bss_0073C3A0(func_0060286C, ro_006938D0,
                          "EnemyGooze", &bss_0073C380, "\203O\201[\203Y",
                          data_0070A8C8 ? data_0070A8C8 : &ro_006968A0, 0);

FixedEntries bss_0073C5E8;

ActorFactory bss_0073C608(func_0060279C, ro_006939D4,
                          "EnemyGeeze", &bss_0073C5E8, "\203M\201[\203Y",
                          data_0070A8CC ? data_0070A8CC : &ro_006968A4, 0);

Name bss_0073C850[9] = {
    "wait", "run", "damage", "jitabata",
    "piyopiyo", "dead", "dead_st", "dead_ed",
    "jitabata_sand",
};

Offset bss_0073C898(0.0f, 0.5f, 0.0f);

Options data_0070A8D0(1);

Config bss_0073C8A4(0, 1, 0, 0, data_0070A8D0, 11);
} // namespace EnemyStatics
