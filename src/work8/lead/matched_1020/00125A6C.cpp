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

    void change(int next) {
        if (current == next)
            return;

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

struct Enemy_0012665C {
    enum { Die = 3 };

    virtual bool isType(const void*) const;
    unsigned char pad004[0x858 - 4];
    unsigned char motionFlag;
    unsigned char pad859[0x8bc - 0x859];
    StateMachine<Enemy_0012665C> machine;
};

extern "C" void func_004FB0A4(Enemy_0012665C*, float);

extern "C" void func_00125A6C(Enemy_0012665C* self)
{
    self->motionFlag = 0;
    func_004FB0A4(self, 0.0f);
    self->machine.change(Enemy_0012665C::Die);
}
