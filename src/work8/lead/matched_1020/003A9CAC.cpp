typedef unsigned char u8;
typedef unsigned int u32;

// Layouts reconstructed from the game image. Offsets use the ARM 32-bit ABI.
struct StateName_vt006F5980 {
    virtual ~StateName_vt006F5980() {}
    virtual void prepareText() const;  // Virtual slot +0x08.
    const char* text;

    explicit StateName_vt006F5980(const char* value) : text(value) {}
    const char* read() const
    {
        prepareText();
        return text;
    }
};

struct StateRecord : StateName_vt006F5980 {
    virtual void prepareText() const;
    int capacity;  // Constructor 0010BDF0 sets this to 24.
    char buffer[24];
};

struct NameReceiver;
extern "C" void func_0010BEB4(NameReceiver*, const StateName_vt006F5980&);

struct StateMachineBase {
    int ticks;
    signed char current;
    signed char previous;
    unsigned char stateCount;
    unsigned recordCount;
    StateRecord* records;
    NameReceiver* receiver;

    const StateRecord& recordAt(int index) const
    {
        if (recordCount <= static_cast<unsigned>(index))
            return records[0];
        return records[index];
    }

    void setState(signed char next)
    {
        previous = current;
        current = next;
        ticks = 0;

        if (receiver) {
            func_0010BEB4(receiver, StateName_vt006F5980(recordAt(current).read()));
        }
    }
};

template<class Owner>
struct StateMachine : StateMachineBase {
    typedef void (Owner::*Enter)();
    typedef void (Owner::*Leave)(int);

    Owner* owner;
    Enter* enter;
    Enter* update;
    Leave* leave;

    void leaveState(int next);
    void enterState();
    void change(int next);
};

template<class Owner>
void StateMachine<Owner>::leaveState(int next)
{
    if (current != -1 && leave[current])
        (owner->*leave[current])(next);
}

template<class Owner>
void StateMachine<Owner>::enterState()
{
    if (enter[current])
        (owner->*enter[current])();
}

template<class Owner>
void StateMachine<Owner>::change(int next)
{
    if (current != next) {
        leaveState(next);
        setState(next);
        enterState();
    }
}

struct Effect {
    u8 pad00[0x7c];
    u8 state;
    void func_002FD11C(bool enable);
};
struct Event {
    u8 pad00[0x42];
    unsigned short kind;
    u8 pad44[0x70 - 0x44];
    Effect* effect;
    u8 pad74[0xc8 - 0x74];
    u8 keepModel;
};
struct ModelControl {
    void func_002D3110(bool enable);
};
struct Model {
    u8 pad00[0x28];
    ModelControl* control;
};
struct Actor {
    u8 pad00[0x604];
    Model* model;
    void func_001DC928(bool enable);
};
struct Visibility {
    u8 pad00[0x166];
    u8 enabled;
    void setEnabled(bool on);
};
void Visibility::setEnabled(bool on) { enabled = on; }

struct Handle {
    u32 value;
    unsigned short group;
    unsigned short index;
    u32 func_002E1B70();
    ~Handle() { func_002E1B70(); }
};

struct Action_dt002D5D3C {
    virtual bool checkType(const void*) const;
    virtual const void* getType() const;
    virtual ~Action_dt002D5D3C();
    u8 pad04[0x28 - 4];
    Actor* actor;
    Event* event;
    u8 pad30[0x50 - 0x30];
    Visibility* visibility;
};

struct ModelAction_vt006E895C : Action_dt002D5D3C {
    virtual bool checkType(const void*) const;
    virtual ~ModelAction_vt006E895C();
    u8 pad54[0x90 - 0x54];
    StateMachine<Actor>* state;
    u8 pad94[0xf0 - 0x94];
    Handle handle;
};

ModelAction_vt006E895C::~ModelAction_vt006E895C()
{
    Effect* effect = event->effect;
    if (effect && effect->state != 2)
        effect->func_002FD11C(true);
    if (!event->keepModel) {
        if (event->kind == 0x61) {
            state->change(0);
            actor->model->control->func_002D3110(false);
        }
        actor->func_001DC928(true);
        visibility->setEnabled(true);
    }
}
