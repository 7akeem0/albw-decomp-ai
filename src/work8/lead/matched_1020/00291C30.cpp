struct Payload {
    unsigned char kind;
    unsigned word;
    short id;
    unsigned char hasId;
};
struct StateData {
    char prefix[5];
    unsigned char active;
    unsigned argument;
};
struct StateBase;
struct StateOwner {
    char prefix[0x10];
    void* component;
    char gap[0x48 - 0x14];
    StateBase* states;
    char tail[0x154 - 0x4c];
    Payload payload;
};
extern "C" int func_0052E8A0(void*);
extern "C" int func_0053FD30(StateOwner*, int);
extern "C" StateData* func_002D55D0(StateBase*, int);

static void copyPayload(StateOwner& actor, const Payload& source) {
    Payload& dest = actor.payload;
    unsigned char kind = source.kind;
    short id = source.id;
    unsigned word = source.word;
    dest.kind = kind;
    dest.word = word;
    dest.id = id;
    dest.hasId = id >= 0;
}

extern "C" int func_00291C30(StateOwner* actor, const Payload* payload, unsigned argument)
{
    if (func_0052E8A0(actor->component)) return 0;
    if (!func_0053FD30(actor, 0)) return 0;
    StateData* state = func_002D55D0(actor->states, 0x85);
    if (!state) return 0;
    state->argument = argument;
    state->active = 0;
    copyPayload(*actor, *payload);
    return 1;
}
