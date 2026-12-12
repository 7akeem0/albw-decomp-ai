struct Model;
struct Attachment {
    void func_004FD038(bool);
    void func_004FD238(int);
};

struct BitFlag32 {
    unsigned v;
    void set(unsigned mask);
    void reset(unsigned mask);
};

struct Actor {
    char beforeFlags[0x59c];
    BitFlag32 flags;
    char beforeAttachment[8];
    Attachment attachment;
    char beforeModel[0xa80 - 0x5a9];
    Model* overlay;
    char beforePrimaryModel[4];
    Model* model;
    char beforeResource[4];
    unsigned resource;
    char beforeTime[0xc3c - 0xa94];
    unsigned timer;
    char beforeDuration[0xc60 - 0xc40];
    unsigned duration;
    char beforePhase[0xc90 - 0xc64];
    unsigned char phase;
    char beforeActive[2];
    bool active;
    void func_0032C42C();
};

extern void func_004CF478(Model*, int, int);
extern void func_004D08B8(Model*, float);
extern void func_004F88A0(Actor*, unsigned);
extern void func_004FC07C(Actor*, int, int, int);

inline void BitFlag32::set(unsigned mask) { v |= mask; }
inline void BitFlag32::reset(unsigned mask) { v &= ~mask; }

void Actor::func_0032C42C() {
    flags.set(4);
    attachment.func_004FD038(true);
    flags.set(8);
    attachment.func_004FD238(1);
    flags.reset(0x80u);
    func_004F88A0(this, resource);

    active = false;
    timer = 0;
    duration = 40;
    phase = 5;
    func_004CF478(model, 1, 0);
    func_004D08B8(model, 0.01f);
    if (overlay) {
        func_004CF478(overlay, 1, 0);
        func_004D08B8(overlay, 0.01f);
    }
    func_004FC07C(this, 10, 8, 0);
}
