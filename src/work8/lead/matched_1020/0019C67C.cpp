struct Actor;
struct Listener {
    virtual bool test(Actor*);
};
struct Request {
    signed char kind;
    int id;
    short index;
    unsigned char hasIndex;
    void set(signed char kind, int id, int index);
};
struct Actor {
    bool submit(signed char kind, int id, short index);
    void store(signed char, int, short);
    char prefix[0x2c];
    short index;
    char toKind[0x42 - 0x2e];
    unsigned short kind;
    short id;
    char toState[0x400 - 0x46];
    struct State {
        char toListener[0x40c - 0x400];
        Listener* listener;
        char toEnabled[0x450 - 0x410];
        unsigned char enabled;
        unsigned char pending, blocked;
    } state;

    Request request;
};
struct Manager;
extern Manager* data_00712468;
extern "C" void func_0014ABEC(Manager*);

extern "C" bool func_0019C67C(Actor* actor)
{
    Actor::State& state = actor->state;
    if (state.blocked || !state.enabled || (actor->state.listener && actor->state.listener->test(actor)))
        return false;
    return actor->submit((signed char)actor->kind, actor->id, actor->index);
}

inline bool Actor::submit(signed char kind, int id, short index) {
    if (id == -1) {
        func_0014ABEC(data_00712468);
        return true;
    }
    store(kind, id, index);
    return false;
}

void Actor::store(signed char kind, int id, short index)
{
    state.pending = 1;
    request.set(kind, id, index);
}

void Request::set(signed char kind, int id, int index)
{
    this->kind = kind;
    this->id = id;
    this->index = static_cast<short>(index);
    hasIndex = index >= 0;
}
