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
        forceChange(next);
    }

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

struct Hit {
    unsigned char pad000[0x24];
    signed char kind;
    unsigned char pad025[3];
    unsigned char subtype;
};
struct World;
extern "C" bool func_00291E20(World*, int);
struct DamageInfo {
    unsigned char pad000[0x22];
    unsigned char type;
    unsigned char pad023[0x30 - 0x23];
    unsigned short amount;
    bool accepts(World* world, int kind, const Hit& hit) const {
        if (kind == 5) {
            if (hit.subtype == 4)
                return false;
        } else if (kind != 8) {
            return kind == 17 || kind == 4;
        }
        if (world)
            func_00291E20(world, -amount);
        return true;
    }
};
struct World;
extern "C" World* data_0070FB60;
extern "C" signed char func_0053F7A8(World*);
struct Phase {
    unsigned char pad000[4];
    unsigned char value;
};
struct Enemy {
    virtual bool isType(const void*) const;
    unsigned char pad004[0x30 - 4];
    unsigned short category;
    unsigned char pad032[0x420 - 0x32];
    DamageInfo* damage;
    unsigned char pad424[0x510 - 0x424];
    Phase* phase;
    unsigned char pad514[0x5a0 - 0x514];
    unsigned flags;
    unsigned char pad5a4[0x8f0 - 0x5a4];
    StateMachine<Enemy> machine;
};
extern "C" int func_002048A0(Enemy* self, int response, const Hit& hit)
{
    const int kind = hit.kind;
    if (data_0070FB60 && !func_0053F7A8(data_0070FB60) && self->damage->type == 6 &&
        static_cast<unsigned>(self->phase->value - 5) > 4 &&
        self->damage->accepts(data_0070FB60, kind, hit)) {
        self->machine.change(5);
        return 0;
    }
    if (self->category == 1 && kind == 17)
        return self->machine.current == 5 ? 0 : 33;
    self->flags |= 0x80;
    return response;
}
