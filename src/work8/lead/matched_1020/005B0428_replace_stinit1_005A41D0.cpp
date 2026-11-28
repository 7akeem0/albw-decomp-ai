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
struct Offset {
    float x, y, z;
    Offset(float x, float y, float z) : x(x), y(y), z(z) {}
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
Actor* func_00603998(CreationArg*);
extern const unsigned ro_00693978;
extern const float ro_00697630;
extern const float ro_006976FC;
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
const float* data_0070ABF0 = &ro_006976FC;
} // namespace EnemyStatics
// Lazy values used by 001A7F24 and 005285A4 (function-local statics, each preceded by its guard).
struct TrigSample { float sine, sineStep, cosine, cosineStep; };
extern const TrigSample ro_006C3AB8[];
static float facingCosine(unsigned angle) {
    unsigned reverse = 0x80000000u - angle;
    const TrigSample& sample = ro_006C3AB8[reverse >> 24];
    float fraction = (reverse & 0x00ffffffu) * (1.0f / 16777216.0f);
    return sample.cosine + sample.cosineStep * fraction;
}
namespace EnemyStatics {
extern Angle data_0070AC08;
}
static int halfAngle() {
    float half = (float)(int)data_0070AC08.value * 0.5f;
    int integral = (int)half;
    if (half < (float)integral) --integral;
    return integral;
}
float kodongoFacingThreshold(unsigned angle) {
    static float threshold = facingCosine(angle);
    return threshold;
}
int kodongoHalfAngle() {
    static int half = halfAngle();
    return half;
}
namespace EnemyStatics {
long long data_0070AC10 = InitialId().value;

ZeroValue data_0070AC18;

Name bss_00740B8C[13] = {
    "wait", "walk", "turn_st", "turn_ed",
    "fire_st", "fire_md", "fire_ed", "damage",
    "wait", "dead_st", "dead_ed", "piyopiyo",
    "jitabata",
};

Angle data_0070AC04(60.0f);

Angle data_0070AC08(60.0f);

Angle data_0070AC0C(1.0f);

Offset bss_00740BF4(0.8f, 0.8f, 5.2f);

Config bss_00740C00(0, 1, 0, 0, Options(), 11);
} // namespace EnemyStatics

FixedEntries bss_00740924;
ActorFactory bss_00740944(func_00603998, ro_00693978,
                          "EnemyKodongo", &bss_00740924, "\203R\203h\203\223\203S",
                          data_0070ABF0 ? data_0070ABF0 : &ro_00697630, 0);
