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
    bool valid() const {
        if (!effect) return false;
        const unsigned& generation = id;
        return effect->id == generation;
    }
};
struct Disposer_dt004A1520 { virtual ~Disposer_dt004A1520(); char state[12]; };
struct Fader_vt006E4934 : Disposer_dt004A1520 {
    char prefix[0x34 - 0x10];
    Handle handle;
    virtual ~Fader_vt006E4934();
};
Fader_vt006E4934::~Fader_vt006E4934()
{
    const Handle& h = handle;
    if (h.valid()) h.effect->fade(1);
}
