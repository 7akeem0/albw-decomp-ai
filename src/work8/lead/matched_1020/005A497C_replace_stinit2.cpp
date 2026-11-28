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
    // Storage-first form: clear the count, bind the storage, then set the capacity.
    Buffer(void** storage, int limit) : Count(0) { bind(storage); capacity = limit; }
    Buffer(int limit, void** storage) : Count(limit) { if (storage) elements = storage; }
    void bind(void** storage) {
        if (storage)
            elements = storage;
    }
};
// The two actor lists of this file are built through the two constructors.
struct FixedEntries : Buffer {
    void* storage[5];
    FixedEntries() : Buffer(storage, 5) {}
};
struct SizedEntries : Buffer {
    void* storage[5];
    SizedEntries() : Buffer(5, storage) {}
};

struct Actor;
struct CreationArg;
typedef Actor* (*Creator)(CreationArg*);
extern "C" {
Actor* func_006028A8(CreationArg*);
extern const unsigned ro_00693988;
extern const float ro_00696BB4;
Actor* func_006048D0(CreationArg*);
extern const unsigned ro_0069398C;
extern const float ro_00696BB8;
void func_00688D9C(void*);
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
const float* data_0070A9F8 = 0;

const float* data_0070A9FC = 0;

long long data_0070AA00 = InitialId().value;

ZeroValue data_0070AA08;

FixedEntries bss_0073D644;

ActorFactory bss_0073D664(func_006028A8, ro_00693988,
                          "EnemyHinox", &bss_0073D644, "\203q\203m\203b\203N\203X",
                          data_0070A9F8 ? data_0070A9F8 : &ro_00696BB4, 0);

SizedEntries bss_0073D8AC;

ActorFactory bss_0073D8CC(func_006048D0, ro_0069398C,
                          "EnemyIceHinox", &bss_0073D8AC, "\203A\203C\203X\203q\203m\203b\203N\203X",
                          data_0070A9FC ? data_0070A9FC : &ro_00696BB8, 0);

Name bss_0073DB14[15] = {
    "wait", "walk", "run_st", "run",
    "run_ed", "turn_l", "turn_r", "throw",
    "damage", "dead_back_st", "dead_back_ed", "dead_front_st",
    "dead_front_ed", "jitabata", "piyopiyo",
};

Name data_0070AA10("bomb");

Config bss_0073DB8C(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics
