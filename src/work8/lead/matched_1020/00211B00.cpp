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

struct Vec3 { float x, y, z; };
struct Surface { unsigned short flags; };
struct Contact {
    unsigned char pad000[4];
    Vec3 normal;
    unsigned char pad010[0x20 - 0x10];
    Surface surface;
    unsigned char pad022[0x28 - 0x22];
    unsigned actorHandle;
};

struct Actor {
    virtual bool isType(const void*) const;
};
struct Enemy : Actor {
    enum State { Wait = 1, Fire = 6, OnSandPillar = 8, Struggle = 10, StruggleDown = 11 };

    unsigned char pad004[0x8bc - 4];
    StateMachine<Enemy> machine;
    unsigned char pad8e0[0x960 - 0x8e0];
    unsigned lastHandle;
};

struct ActorManager {};
struct World {
    unsigned char pad000[0x3dbbc];
    ActorManager actors;
};
extern "C" World* data_00706E20;
extern "C" const int ro_006930C4;
extern "C" Actor* func_0052FBA0(ActorManager*, unsigned);
extern "C" int func_00588BE4(const Actor*);
extern "C" bool func_005895C4(const Surface&, const Vec3&, bool);
extern "C" bool func_004F4A68(Enemy*, const Contact&);

extern "C" bool func_00211B00(Enemy* self, const Contact& contact)
{
    const unsigned handle = contact.actorHandle;
    const int state = self->machine.current;
    if (state == Enemy::Wait || state == Enemy::Fire || state == Enemy::Struggle || state == Enemy::StruggleDown) {
        Actor* other = func_0052FBA0(&data_00706E20->actors, handle);
        if (other && func_00588BE4(other) == ro_006930C4 &&
            (!self->lastHandle || self->lastHandle != handle) &&
            func_005895C4(contact.surface, contact.normal, false)) {
            self->lastHandle = handle;
            self->machine.change(Enemy::OnSandPillar);
        }
    }
    return func_004F4A68(self, contact);
}
