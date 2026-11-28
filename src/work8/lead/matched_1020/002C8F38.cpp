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
struct Handle {
    void release();
    Effect* effect;
    unsigned id;
};
struct Control { char prefix[0x61]; unsigned char active; };
struct EffectActor {
    Control* getControl() const;
    Handle& getHandle();

    char prefix[0x32];
    unsigned short mode;
    char toControl[0x440 - 0x34];
    Control* control;
    char gap[0x450 - 0x444];
    Handle handle;
    char toActive[0x478 - 0x458];
    unsigned char active;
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

extern "C" void func_00588C14(EffectActor*, int index, int value);

void Handle::release() {
    Effect* current = effect;
    if (current && current->id == id)
        fadeEffect(current, 1);
}

extern "C" void func_002C8F38(EffectActor* actor)
{
    if (actor->mode == 0)
        func_00588C14(actor, 0, 0);
    clear(actor->getControl(), 0);
    actor->active = 0;
    actor->getHandle().release();
}
Control* EffectActor::getControl() const { return control; }
Handle& EffectActor::getHandle() { return handle; }
