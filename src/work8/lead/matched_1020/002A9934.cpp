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

struct Vec3 {
    float x, y, z;

    void clear() {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};

struct Enemy_002AA6D4 {
    enum { Die = 3 };

    virtual bool isType(const void*) const;
    unsigned char pad004[0x3dc - 4];
    Vec3 motion;
    unsigned char pad3e8[0x8bc - 0x3e8];
    StateMachine<Enemy_002AA6D4> machine;
    unsigned char pad8e0[0x8ff - 0x8e0];
    unsigned char suppressRequest;
};

extern "C" bool func_004FC07C(Enemy_002AA6D4*, int, int, bool);

extern "C" void func_002A9934(Enemy_002AA6D4* self)
{
    self->motion.clear();
    if (!self->suppressRequest)
        func_004FC07C(self, 7, -1, false);
    self->machine.change(Enemy_002AA6D4::Die);
}
