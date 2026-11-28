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

struct EffectPosition {
    float x, y, z;

    EffectPosition& operator=(const EffectPosition& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct Entry;
struct EntryList {
    unsigned count;
    unsigned capacity;
    Entry** entries;

    Entry* at(unsigned index) const {
        if (index < count)
            return entries[index];
        return 0;
    }
};

struct EffectController {
    enum { Manual = 4 };

    EntryList* resources;
    EntryList* list;
    unsigned char mode;
    unsigned char pad009[3];
    StateMachine<EffectController> machine;
    unsigned char pad030[0x44 - 0x30];
    EffectPosition position;
    unsigned char pad050[0x72 - 0x50];
    unsigned char enabled;
};

extern "C" Entry* func_0026F16C(EffectController* self, const EffectPosition& position)
{
    self->mode = 15;
    self->enabled = 1;
    self->position = position;
    self->machine.change(EffectController::Manual);
    return self->list->at(0);
}
