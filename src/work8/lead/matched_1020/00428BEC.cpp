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

struct Attachment {
    char unknown[0x44];
    unsigned char flags;

    void setEnabled(bool enabled)
    {
        unsigned char value = flags;
        value &= 0xfe;
        value |= static_cast<unsigned char>(enabled);
        flags = value;
    }
};

struct Controller_00428BEC {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual int currentId();

    char unknown04[0xc - 4];
    StateMachine<Controller_00428BEC> state;
    char unknown30[0x54 - 0x30];
    Attachment* attachment;

    bool func_00260214();  // Has the queried ID changed?
    void func_00428B84(bool useSaved);
    void refresh();
};

static void selectCurrentState(Controller_00428BEC& controller)
{
    controller.state.change(!controller.func_00260214());
}

void Controller_00428BEC::refresh()
{
    if (attachment)
        attachment->setEnabled(true);
    selectCurrentState(*this);
    func_00428B84(false);
}
