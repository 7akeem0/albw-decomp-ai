// Layouts reconstructed from the game image. Offsets use the ARM 32-bit ABI.
struct StateName_006F5980 {
    virtual ~StateName_006F5980() {}
    virtual void prepareText() const;  // Virtual slot +0x08.
    const char* text;

    explicit StateName_006F5980(const char* value) : text(value) {}
    const char* read() const
    {
        prepareText();
        return text;
    }
};

struct StateRecord : StateName_006F5980 {
    virtual void prepareText() const;
    int capacity;  // Constructor 0010BDF0 sets this to 24.
    char buffer[24];
};

struct NameReceiver;
extern "C" void func_0010BEB4(NameReceiver*, const StateName_006F5980&);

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
            func_0010BEB4(receiver, StateName_006F5980(recordAt(current).read()));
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
    leaveState(next);
    setState(next);
    enterState();
}

struct Controller_003B1998 {
    virtual void slot00(); virtual void slot01(); virtual void slot02();
    virtual void slot03(); virtual void slot04(); virtual void slot05();
    virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void enter0();
    virtual void update0(); virtual void leave0(int next); virtual void enter2();
    virtual void update2(); virtual void leave2(int next); virtual void enter3();
    virtual void update3(); virtual void leave3(int next); virtual void enter4();
    virtual void update4(); virtual void leave4(int next); virtual void enter1();
    virtual void update1(); virtual void leave1(int next); virtual void enter5();
    virtual void update5(); virtual void leave5(int next); virtual void enter6();
    virtual void update6(); virtual void leave6(int next); virtual void enter7();
    virtual void update7(); virtual void leave7(int next); virtual void enter8();
    virtual void update8(); virtual void leave8(int next); virtual void enter9();
    virtual void update9(); virtual void leave9(int next); virtual void slot53();
    virtual void slot54(); virtual void slot55(); virtual void slot56();
    virtual void slot57(); virtual void slot58(); virtual void slot59();
    virtual void slot60(); virtual void slot61(); virtual void slot62();
    virtual void slot63(); virtual void slot64(); virtual bool hasState(int stateId);
    virtual void slot66(); virtual void slot67(); virtual void slot68();
    virtual void slot69(); virtual void slot70(); virtual void slot71();
    virtual void slot72(); virtual void slot73(); virtual void slot74();
    virtual void slot75(); virtual void slot76(); virtual void slot77();
    virtual bool request(int next, bool force);  // +0x138
    virtual bool allow(int next, bool force);    // +0x13c
    char unknown[0x6c - 4];
    StateMachine<Controller_003B1998> state;
};

bool Controller_003B1998::request(int next, bool force)
{
    if (allow(next, force)) {
        StateMachine<Controller_003B1998>& machine = state;
        machine.change(next);
        return true;
    }
    return false;
}
