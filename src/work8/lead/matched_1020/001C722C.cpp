struct Owner {
    unsigned reserved00;
    int count;
    unsigned reserved08, id;
    char reserved10[0x270];
    unsigned char active;
    void mark(unsigned char flag) { if (count > 0) active = flag; }
};
struct Effect {
    char reserved00[0x1c];
    unsigned id;
    Owner* owner;
    unsigned ownerId;
    char reserved28[0x14];
    unsigned flags;
    void activate(unsigned char value) {
        if (owner && ownerId == owner->id)
            owner->mark(value);
    }
};
struct Handle { Effect* ptr; unsigned id; };
struct Animation {
    Handle func_004A1B9C(const char* name);
};
struct SoundName_vt006F5980_dt00688D9C {
    const char* name;
    SoundName_vt006F5980_dt00688D9C(const char* text) : name(text) {}
    virtual ~SoundName_vt006F5980_dt00688D9C() {}
    virtual void ensureTerminated() const;
};
struct SoundManager {
    bool func_00587F74(const SoundName_vt006F5980_dt00688D9C&, void* handle);
};
extern SoundManager* data_00711F50;
struct WarpHole {
    char reserved00[0x344];
    Animation* animation;
    char reserved348[0x448 - 0x348];
    Handle effect;
};
static inline void startAnimation(Animation* animation, const char* name) {
    if (animation)
        animation->func_004A1B9C(name);
}
void func_001C722C(WarpHole* actor) {
    Handle* handle = &actor->effect;
    Effect* effect = handle->ptr;
    if (effect && effect->id == handle->id) {
        effect->activate(1);
        effect->flags = (effect->flags & ~4u) | 8u;
    }
    startAnimation(actor->animation, "Go");
    data_00711F50->func_00587F74("SE_S_WARP_HOLE_SAGE_OUT_START", 0);
}
