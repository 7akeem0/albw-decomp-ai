struct EffectOwner {
    char pad0[4]; int count; char pad8[4]; unsigned id;
    char pad10[0x280 - 0x10]; unsigned char fading;
};
struct EffectConfig { char padding[0x34]; unsigned char enabled; };
struct Effect {
    char pad0[0xc]; EffectConfig* config;
    char pad10[0x10]; EffectOwner* owner; unsigned ownerId;
    char pad28[0x3c - 0x28]; unsigned flags;
    void markFade() { flags &= ~4u; flags |= 8u; }
    void fadeOwner(unsigned char value) {
        EffectOwner* o = owner;
        if (o && ownerId == o->id && o->count > 0)
            o->fading = value;
        markFade();
    }
};
inline void conditionalFade(Effect* effect, unsigned char value) {
    if (effect->config && effect->config->enabled)
        effect->fadeOwner(value);
}
extern "C" void func_00110848(Effect* effect) {
    conditionalFade(effect, 1);
    effect->markFade();
}
