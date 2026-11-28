struct Timeline { void func_00352210(bool, float); };
template<class Actor> struct State {
    typedef void (Actor::*Action)();
    unsigned frame;
    signed char current, previous;
    unsigned char count;
    char pad[9];
    Timeline* timeline;
    Actor* owner;
    Action* enter;
    Action* executeTable;
    typedef void (Actor::*ExitAction)(int);
    ExitAction* exit;
    void tick() {
        (owner->*executeTable[current])();
        ++frame;
        if (timeline) timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct Actor;
struct Registry { Actor* func_0052FBA0(unsigned); };
struct World { char prefix[0x3dbbc]; Registry registry; };
extern World* data_00706E20;
template<class T> struct Slots {
    T data[16];
    T& operator[](unsigned i) {
        if (i < 16) return data[i];
        return data[0];
    }
};
struct Controller {
    char prefix[0x43c]; State<Controller> state;
    char gap[0x6ac - 0x460]; Slots<unsigned> handles; Slots<int> ages;
    short count;
};
extern "C" void func_00148AF0(Controller* self) {
    for (int i = 0; i < self->count; ++i) {
        if (self->ages[i] > 0) ++self->ages[i];
        else {
            World* world = data_00706E20;
            unsigned handle = self->handles[i];
            if (!world->registry.func_0052FBA0(handle)) ++self->ages[i];
        }
    }
    self->state.tick();
}
