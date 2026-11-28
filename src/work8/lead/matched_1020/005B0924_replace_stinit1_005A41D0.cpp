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
struct Angle {
    unsigned value;
    Angle(float degrees)
        : value((unsigned)(long long)(degrees * (4294967296.0f / 360.0f))) {}
};
struct Options {
    unsigned char byte0, byte1, byte2;
    signed char byte3, byte4;
    Options() : byte0(0), byte1(0), byte2(0), byte3(-1), byte4(-1) {}
};
struct Count {
    int count, capacity;
    Count(int capacity) : count(0), capacity(capacity) {}
};
struct Buffer : Count {
    void** elements;

    Buffer(int capacity, void** storage) : Count(capacity), elements(0) {
        if (storage)
            elements = storage;
    }
    Buffer(void** storage, int capacity) : Count(0), elements(0) {
        this->capacity = capacity;
        bind(storage);
    }
    void bind(void** storage) {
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
Actor* func_006039EC(CreationArg*);
extern const unsigned ro_00693938;
extern const float ro_006983B4;
extern const unsigned ro_0069393C;
extern const float ro_006983B8;
extern const float ro_00698474;
extern const float ro_00698478;
}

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
const float* data_0070AE08 = &ro_00698474;

const float* data_0070AE0C = &ro_00698478;

long long data_0070AE18 = InitialId().value;

ZeroValue data_0070AE20;

Name bss_0074352C[9] = {
    "walk", "wait", "attack_st", "attack_ed",
    "damage", "jitabata", "piyopiyo", "dead_st",
    "dead_ed",
};

Angle data_0070AE10(18.0f);

Angle data_0070AE14(18.0f);

Config bss_00743574(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_0074305C;
ActorFactory bss_0074307C(func_006039EC, ro_00693938,
                          "EnemyOctorok", &bss_0074305C, "\203I\203N\203^\203\215\203b\203N",
                          data_0070AE08 ? data_0070AE08 : &ro_006983B4, 0);

FixedEntries bss_007432C4;
ActorFactory bss_007432E4(func_006039EC, ro_0069393C,
                          "EnemySlarok", &bss_007432C4, "\203X\203\211\203\215\203b\203N",
                          data_0070AE0C ? data_0070AE0C : &ro_006983B8, 0);
