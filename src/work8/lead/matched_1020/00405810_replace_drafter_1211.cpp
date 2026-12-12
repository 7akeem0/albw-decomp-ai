#include "../../../work9/t3/fnx/store/headers/h/5f1b6dbc72df63fa.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;

struct Packet {
    u8 data[0x28];
    u32 value;
    u8 tail[0x1c];
};

struct Word {
    u32 value;
};

struct EffectData {
    Word duration;
    Word count;
    u64 position;
    u64 velocity;
    float scaled;
};

struct Source {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    virtual void e3();
    virtual void e4();
    virtual void e5();
    virtual void e6();
    virtual void e7();
    virtual void e8();
    virtual void e9();
    virtual void e10();
    virtual void e11();
    virtual void e12();
    virtual void e13();
    virtual void e14();
    virtual void e15();
    virtual void e16();
    virtual void e17();
    virtual void e18();
    virtual void e19();
    virtual void e20();
    virtual void e21();
    virtual void e22();
    virtual void e23();
    virtual void e24();
    virtual void e25();
    virtual void build(Packet& packet);

    u8 pad4[0xa0];
    void* resource;
    u8 padA8[0x10];
    float speed;
    u8 padBC[0x12];
    u16 mode;
    u8 padD0[8];
    u64 position;
    u64 velocity;
    u32 duration;
    u32 count;
    float scale;
    u8 flags;
    u8 padF5[7];
    u32 type;
};

struct Sink {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void emit(Packet& packet, EffectData* effects, u32 flags,
                      float scale, float length);
};

// Both overloads occupy slot 6; this compact form carries no float payload.
struct CompactSink {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void emit(Packet& packet, EffectData* effects, u32 flags);
};

extern "C" void func_006806AC(Packet*);
extern "C" void func_0041E61C(Packet*);
extern "C" void func_006800B0(Packet*, void*, u16);
extern "C" void func_0041E744(Packet*);
extern "C" Word* func_003E6760(Word*);
extern "C" void func_0041E7BC(Packet*);

extern "C" void func_00405810(Source* source, Sink* sink)
{
    Packet packet;
    func_006806AC(&packet);
    source->build(packet);
    packet.value = source->type;
    func_0041E61C(&packet);
    func_006800B0(&packet, source->resource, source->mode);
    func_0041E744(&packet);

    u32 options = 0;
    if (source->flags & 0x10)
        options = 1;
    if (!(source->flags & 0x20))
        options |= 2;

    if (source->flags & 8) {
        EffectData effects;
        Word* next = func_003E6760(&effects.duration);
        func_003E6760(next + 1);
        effects.duration.value = source->duration;
        effects.count.value = source->count;
        effects.position = source->position;
        effects.velocity = source->velocity;
        float rate = source->speed;
        effects.scaled = source->scale * rate;
        sink->emit(packet, &effects, options, effects.scaled, rate);
    } else {
        reinterpret_cast<CompactSink*>(sink)->emit(packet, 0, options);
    }
    func_0041E7BC(&packet);
}
