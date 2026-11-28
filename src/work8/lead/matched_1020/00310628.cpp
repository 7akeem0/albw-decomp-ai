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

    void finish(int next) {
        if (current != -1 && exit[current])
            (owner->*exit[current])(next);
    }

    void forceChange(int next) {
        finish(next);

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

struct Vec3 { float x, y, z; };
struct SpawnManager;
struct World {
    unsigned char pad000[0x1c];
    SpawnManager* manager;
};
extern "C" World* data_0070FB60;
extern "C" void func_00512EE4(SpawnManager*, const Vec3&, unsigned);

struct Positions {
    Vec3 points[10];
    const Vec3& at(unsigned index) const {
        return index < 10 ? points[index] : points[0];
    }
};
struct Enemy {
    virtual bool isType(const void*) const;
    unsigned char pad004[0x2cc - 4];
    unsigned spawnGroup;
    unsigned char pad2d0[0x960 - 0x2d0];
    StateMachine<Enemy> machine;
    unsigned char pad984[0x98c - 0x984];
    Positions positions;
    unsigned char pada04[0xacc - 0xa04];
    int nextPosition;
    int remaining;
};

extern "C" void func_00310628(Enemy* self)
{
    if (self->machine.frame % 40 == 0 && self->remaining >= 1 && self->nextPosition < 10) {
        func_00512EE4(data_0070FB60->manager, self->positions.at(self->nextPosition), self->spawnGroup);
        ++self->nextPosition;
        --self->remaining;
    }
    if (self->remaining <= 0 || self->nextPosition >= 10)
        self->machine.forceChange(12);
}
