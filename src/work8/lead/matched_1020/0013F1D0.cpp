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
struct TypeInfo;
struct Owner {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    char state[0x4ec - sizeof(void*)];
    EffectHandle handle;
    char beforeState[0x508 - 0x4f4];
    int mode;
    void func_0013F1D0(bool immediate);
};
void Owner::func_0013F1D0(bool immediate) {
    if (mode != 2) return;
    if (immediate) {
        handle.kill();
    } else {
        handle.fade();
    }
    mode = 1;
}
