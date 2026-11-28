struct FlagState {
    unsigned char prefix[0x44];
    unsigned char flags;
};

struct Resource {
    char prefix[0x10];
    FlagState* state;
};

struct Instance {
    Resource* resource;
    char prefix[0x6c];
    unsigned char flags;
};

struct Owner {
    virtual ~Owner();
    char prefix[0x1c - 4];
    Instance* instance;
};

static void setEnabled(Instance* instance, FlagState* state, unsigned value) {
    unsigned char flags = state->flags;
    unsigned wasEnabled;
    if (flags & 1)
        wasEnabled = 1;
    else
        wasEnabled = 0;
    if (wasEnabled != value) {
        state->flags = (flags & 0xfe) | (unsigned char)value;
        if (value)
            instance->flags |= 2;
    }
}

extern "C" void func_004A523C(Owner* owner, unsigned value) {
    Instance* instance = owner->instance;
    if (!instance)
        return;
    FlagState* state = instance->resource->state;
    if (!state)
        return;
    setEnabled(instance, state, value);
}
