// The name view uses the address point eight bytes into the vtable at 006F5980.
struct Text_006F5980 {
    virtual ~Text_006F5980() {}
    virtual void prepare() const;
    const char* text;

    const char* get() const {
        prepare();
        return text;
    }

    explicit Text_006F5980(const char* value) : text(value) {}
};

struct StateInfo : Text_006F5980 {
    int capacity;
    unsigned char remaining[0x24 - 12];
};

struct NameReceiver;
extern "C" void func_0010BEB4(NameReceiver*, const Text_006F5980&);

template <class Owner>
struct StateMachine {
    int frame;
    signed char current;
    signed char previous;
    unsigned count;
    StateInfo* info;
    NameReceiver* receiver;
    Owner* owner;

    typedef void (Owner::*Enter)();
    typedef void (Owner::*Exit)(int);
    Enter* enter;
    Enter* update;
    Exit* exit;

    void forceChange(int next) {
        if (current != -1 && exit[current])
            (owner->*exit[current])(next);

        const signed char stateId = static_cast<signed char>(next);
        previous = current;
        current = stateId;
        frame = 0;

        if (receiver) {
            const StateInfo& selected = static_cast<unsigned>(current) < count
                ? info[current] : info[0];
            func_0010BEB4(receiver, Text_006F5980(selected.get()));
        }

        if (enter[current])
            (owner->*enter[current])();
    }
};

struct Vec3 {
    float x, y, z;
};

struct Actor {
    virtual bool isType(const void*) const;
    unsigned char pad004[0x960 - 4];
    StateMachine<Actor> machine;
};

extern "C" void func_00545A08(Actor*, Vec3&);

static bool outOfRange(Actor* self)
{
    Vec3 delta;
    func_00545A08(self, delta);
    const float squared = delta.x * delta.x + delta.z * delta.z;
    if (squared > (3.6f * 3.6f))
        return true;
    return false;
}

extern "C" void func_002CC644(Actor* self)
{
    if (outOfRange(self))
        self->machine.forceChange(5);
}
