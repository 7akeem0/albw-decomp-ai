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
    bool isPlaying() const {
        if (flags & 4) return true;
        if (flags & 0x40) return true;
        return childAlive();
    }
    void stopIfPlaying(unsigned char request) {
        if (isPlaying()) {
            if (childAlive()) child->stopRequested = request;
            unsigned f = flags;
            f &= ~4u;
            f |= 8;
            flags = f;
        }
    }
};
struct EffectHandle {
    Effect* effect;
    unsigned generation;
    bool isValid() const { return effect && effect->generation == generation; }
};

struct TypeInfo;
struct Owner {
    virtual bool checkDerivedRuntimeTypeInfo(const TypeInfo*) const;
    char state[0x430 - sizeof(void*)];
    EffectHandle handle;
    void func_00317820();
};
void Owner::func_00317820() {
    if (handle.isValid()) handle.effect->stopIfPlaying(1);
}
