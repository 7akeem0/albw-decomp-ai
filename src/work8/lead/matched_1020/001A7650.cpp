struct EffectOwner {
    char prefix[4];
    int count;
    char gap[4];
    unsigned id;
    char tail[0x280 - 0x10];
    unsigned char fade;
};
struct Effect {
    char prefix[0x1c];
    unsigned id;
    EffectOwner* owner;
    unsigned ownerId;
    char gap[0x3c - 0x28];
    unsigned flags;
};
struct Handle { Effect* effect; unsigned id; };
struct Control { char prefix[0x61]; unsigned char active; };
struct EffectActor {
    char prefix[0x8e4];
    Control* control;
    char gap[0x968 - 0x8e8];
    Handle handle;
};

inline void fadeEffect(Effect* effect, unsigned char fade)
{
    EffectOwner* owner = effect->owner;
    if (owner && effect->ownerId == owner->id && owner->count > 0)
        owner->fade = fade;
    effect->flags &= ~4u;
    effect->flags |= 8;
}

static void clear(Control* c, unsigned char active) { c->active = active; }

extern "C" void func_001A7650(EffectActor* actor)
{
    clear(actor->control, 0);
    Handle& handle = actor->handle;
    Effect* effect = handle.effect;
    if (effect && effect->id == handle.id)
        fadeEffect(effect, 1);
}
