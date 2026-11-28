struct EffectOwner {
    char prefix[4];
    int count;
    char pad8[4];
    unsigned id;
    char pad10[0x280 - 0x10];
    unsigned char fading;
};
struct Effect {
    char prefix[0x1c];
    unsigned id;
    EffectOwner* owner;
    unsigned ownerId;
    char pad28[0x3c - 0x28];
    unsigned flags;
};
struct EffectHandle {
    Effect* effect;
    unsigned id;
    bool func_005811E8() const;
    void fade();
};
inline void EffectHandle::fade() {
    if (effect && effect->id == id) {
        Effect* e = effect;
        EffectOwner* o = e->owner;
        if (o && e->ownerId == o->id && o->count > 0)
            o->fading = 1;
        e->flags &= ~4u;
        e->flags |= 8;
    }
}
struct Actor {
    char prefix[0x4fc];
    EffectHandle first, second;
    void func_0033C290();
};

void Actor::func_0033C290() {
    if (first.func_005811E8()) {
        EffectHandle& handle = first;
        handle.fade();
    }
    if (second.func_005811E8()) {
        EffectHandle& handle = second;
        handle.fade();
    }
}
