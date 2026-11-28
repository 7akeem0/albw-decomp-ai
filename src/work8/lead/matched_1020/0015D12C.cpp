struct Owner {
    unsigned prefix;
    int count;
    unsigned unknown, id;
    char state[0x280 - 0x10];
    unsigned char fading;
};
struct Effect {
    char prefix[0x1c];
    unsigned id;
    Owner* owner;
    unsigned ownerId;
    char state[0x3c - 0x28];
    unsigned flags;
    void fade(unsigned char v) {
        Owner* p = owner;
        if (p && ownerId == p->id && p->count > 0) p->fading = v;
        flags &= ~4;
        flags |= 8;
    }
};
struct Handle {
    Effect* effect;
    unsigned id;

};
struct FlagWord {
    unsigned value;
    void change(unsigned mask, bool on) {
        if (on) value |= mask;
        else value &= ~mask;
    }
    void set(unsigned mask) { change(mask, true); }
};
struct Actor {
    virtual void slot0();
    char pad0[0x2e - 4];
    unsigned short kind;
    char pad30[0x59c-0x30];
    FlagWord flags;
    char pad5a0[0x910-0x5a0];
    float speed;
    char pad914[0x9ae - 0x914];
    unsigned char active;
    char pad9af[0xe10-0x9af];
    Handle handle;
    void func_0015EE98();
    void func_0015D12C();
};
int modeIndex(unsigned n) {
    if (n < 4) { if (n >= 2) return n - 2; }
    return -1;
}
bool validMode(int index) { return index >= 0; }
void setModeFlags(Actor* actor, bool valid) {
    if (!valid) actor->flags.set(7);
    else actor->flags.set(5);
}

void Actor::func_0015D12C() {
    active = 0;
    func_0015EE98();
    speed = 0;
    setModeFlags(this, validMode(modeIndex(kind & 255)));
    Effect* e = handle.effect;
    if (e) {
        unsigned generation = handle.id;
        if (e->id == generation) e->fade(1);
    }
}
