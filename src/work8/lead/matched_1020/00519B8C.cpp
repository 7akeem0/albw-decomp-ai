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

struct Entry {
    unsigned char pad000[0xd];
    unsigned char type, mode;
    bool enabled() const { return type == 3 && mode == 3; }
};
struct First : Entry {
    unsigned char pad00f[0xc8 - 0xf];
    StateMachine<First> machine;
};
struct Second : Entry {};
struct Third : Entry {};
struct Controller {
    unsigned char pad000[0x54];
    First* first;
    unsigned short mode;
    unsigned char pad05a[0x70 - 0x5a];
    Third* third;
    unsigned char pad074[0x80 - 0x74];
    Second* second;
};
extern "C" void func_0043C818(Second*);
extern "C" void func_0012C790(Third*);

extern "C" void func_00519B8C(Controller* self)
{
    if (self->first && self->first->enabled() && self->mode == 2 && self->first->machine.current != 4)
        self->first->machine.forceChange(4);
    if (self->second && self->second->enabled())
        func_0043C818(self->second);
    if (self->third)
        func_0012C790(self->third);
}
