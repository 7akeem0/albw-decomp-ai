typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32; typedef signed char s8; typedef short s16;
struct Flag16 { u16 v; Flag16() {} Flag16(u16 n) : v(n) {}
  void set(u16 n) { *this = Flag16(v | n); }
  void reset(u16 n) { *this = Flag16(v & ~n); }
  void change(u16 mask, bool on); };
void Flag16::change(u16 mask, bool on) { if (on) v |= mask; else v &= ~mask; }
struct Flag8 { u8 v; Flag8() {} Flag8(u8 n) : v(n) {}
  void set(u8 n) { *this = Flag8(v | n); }
  void reset(u8 n) { *this = Flag8((u8)(v & ~n)); } };
struct Ctrl231 { s16 kind, index; u32 frame; void* owner; void init(void*, s16, s16); };
void Ctrl231::init(void* p, s16 i, s16 k) { owner = p; index = i; kind = k; }
extern "C" void func_002317C0(Ctrl231*, float);
extern "C" void func_002313DC(Ctrl231*);
extern "C" void func_00231340(Ctrl231*);
extern "C" void func_00231448(Ctrl231*);
extern "C" void func_00231524(Ctrl231*);
extern "C" void func_002C00A8(struct Entry*);
struct Entry { char prefix[4]; void* attachment; char pad08[0x16-8]; Flag16 mFlags; Flag16& flags() { return mFlags; } void attach(void* p); void setAttached(bool); };
void Entry::setAttached(bool attached) { mFlags.change(0x40, attached); }
void Entry::attach(void* p) { attachment = p; setAttached(p != 0); }
struct EffectChild {
    char prefix[4];
    int liveCount;
    char unused[4];
    unsigned generation;
    char beforeStop[0x280 - 0x10];
    unsigned char stopRequested;
};

struct Effect {
    char prefix[0x1c];
    unsigned generation;
    EffectChild* child;
    unsigned childGeneration;
    char beforeFlags[0x3c - 0x28];
    unsigned flags;

    bool childAlive() const {
        return child && childGeneration == child->generation && child->liveCount > 0;
    }
    void func_004A3700();
    void stop(bool immediate) {
        if (immediate) {
            flags = (flags & ~0x44u) | 8;
            func_004A3700();
        } else {
            if (childAlive()) child->stopRequested = 1;
            flags = (flags & ~4u) | 8;
        }
    }
};
struct EffectHandle {
    Effect* effect;
    unsigned generation;
    void kill();
    void fade();
    bool isValid() const {
        if (!effect) return false;
        const unsigned& id = generation;
        return effect->generation == id;
    }
};

void EffectHandle::kill() {
    if (!isValid()) return;
    Effect* active = effect;
    active->flags = (active->flags & ~0x44u) | 8;
    active->func_004A3700();
}
void EffectHandle::fade() {
    if (!isValid()) return;
    effect->stop(false);
}
struct Callee { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct Parent { char pad[0xbcc]; Callee* callee; char pad2[0xd98 - 0xbd0]; EffectHandle handle; };
struct Q { char pad[0x48]; Parent* parent; };
extern "C" void func_003B9F40(Q* q) {
    q->parent->handle.kill();
    if (q->parent->callee) q->parent->callee->v5();
}
