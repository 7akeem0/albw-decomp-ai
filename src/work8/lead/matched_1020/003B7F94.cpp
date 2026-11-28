// 003B7F94: Controller::request(next, force) override (slots 0x138 request / 0x13c allow as in certified 003B1998):
// remap the requested state, maybe divert to the guard state, then func_003B0D50 and the state machine change at +0x6c.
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

struct Random { unsigned func_00111A64(); unsigned getU32(unsigned max) { return (unsigned long long)func_00111A64() * max >> 32; } };
struct Actor;
extern "C" Random* func_0058A7D4(Actor*);
extern "C" bool func_00543170(Actor*);
struct Gear { char pad[4]; unsigned char active; };
struct Actor {
    char pad000[0x8bc];
    Gear* gear;                 // +0x8bc
    char pad8c0[0x936 - 0x8c0];
    unsigned char stance;       // +0x936
    char pad937[0xb35 - 0x937];
    unsigned char mayFlee;      // +0xb35
};
struct Controller_003B7F94 {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9C();
    virtual void slotA0();
    virtual void slotA4();
    virtual void slotA8();
    virtual void slotAC();
    virtual void slotB0();
    virtual void slotB4();
    virtual void slotB8();
    virtual void slotBC();
    virtual void slotC0();
    virtual void slotC4();
    virtual void slotC8();
    virtual void slotCC();
    virtual void slotD0();
    virtual void slotD4();
    virtual void slotD8();
    virtual void slotDC();
    virtual void slotE0();
    virtual void slotE4();
    virtual void slotE8();
    virtual void slotEC();
    virtual void slotF0();
    virtual void slotF4();
    virtual void slotF8();
    virtual void slotFC();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10C();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11C();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12C();
    virtual void slot130();
    virtual void slot134();
    virtual bool request(short next, bool force);   // +0x138
    virtual bool allow(short next, bool force);     // +0x13c
    char pad004[0x48 - 4];
    Actor* actor;                                   // +0x48
    char pad04c[0x6c - 0x4c];
    StateMachine<Controller_003B7F94> state;        // +0x6c
    unsigned short busy;                            // +0x90
    char pad92[0x9c - 0x92];
    bool m9c;                                       // +0x9c
    void func_003B0D50(short* next);
    void guard();
};
void Controller_003B7F94::guard()
{
    if (actor->gear->active)
        request(13, true);
    else
        request(11, true);
}
bool Controller_003B7F94::request(short next, bool force)
{
    if (!allow(next, force))
        return false;
    if (next == 5)
        next = 10;
    if (func_00543170(actor)) {
        if (next == 0 || next == 2)
            next = 1;
    }
    if (next == 10 && actor->stance == 2 && busy == 0) {
        next = 11;
        guard();
        func_003B0D50(&next);
        return true;
    }
    if (next == 0 && actor->mayFlee) {
        if ((int)func_0058A7D4(actor)->getU32(101) > 50)
            next = 1;
        else
            next = 2;
    }
    m9c = false;
    func_003B0D50(&next);
    state.change(next);
    return true;
}
