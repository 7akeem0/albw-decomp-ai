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
        char toMode[0x420 - 0x410];
        unsigned char mode;
        char toPending[0x44d - 0x421];
        unsigned char pending, blocked;
    } state;
    char toRequest[0x458 - 0x450];
    Request request;
};
struct Manager;
extern Manager* data_00712468;
extern "C" void func_0014ABEC(Manager*);

extern "C" bool func_0019BBC8(Actor* actor)
{
    Actor::State& state = actor->state;
    if (!state.blocked &&
        (!actor->state.listener || !actor->state.listener->test(actor)) && state.mode == 4) {
        signed char kind = (signed char)actor->kind;
        int id = actor->id;
        short index = actor->index;
        if (id == -1) {
            func_0014ABEC(data_00712468);
            return true;
        }
        actor->store(kind, id, index);
    }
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
