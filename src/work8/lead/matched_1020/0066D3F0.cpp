// Reconstructed from the name's address point at 0x006F5988.
class Name_006F5980 {
public:
    virtual ~Name_006F5980() {}
    virtual void prepare() const;

    explicit Name_006F5980(const char* value) : text(value) {}

    const char* characters() const
    {
        prepare();
        return text;
    }

private:
    const char* text;
};

struct StateRecord {
    Name_006F5980 name;
    unsigned char remaining[28];  // Record stride is 0x24.
};

struct StateListener;
extern "C" void func_0010BEB4(StateListener*, const Name_006F5980&);

struct StateFields {
    unsigned age;
    signed char current;
    signed char previous;
    unsigned count;
    StateRecord* records;
    StateListener* listener;

    const Name_006F5980& stateName() const
    {
        const StateRecord& record = count > static_cast<unsigned>(current)
            ? records[current] : records[0];
        return record.name;
    }

    void setState(signed char next)
    {
        previous = current;
        current = next;
        age = 0;
        if (listener) {
            func_0010BEB4(listener, Name_006F5980(stateName().characters()));
        }
    }
};

template <class Owner>
struct StateMachine : StateFields {
    typedef void (Owner::*Exit)(int);
    typedef void (Owner::*Action)();

    Owner* owner;
    Action* enter;
    Action* update;
    Exit* leave;

    void callExit(int next);
    void callEnter();
    bool change(int next);
};

template <class Owner>
void StateMachine<Owner>::callExit(int next)
{
    if (current != -1 && leave[current])
        (owner->*leave[current])(next);
}

template <class Owner>
void StateMachine<Owner>::callEnter()
{
    const int state = current;
    if (enter[state])
        (owner->*enter[state])();
}

template <class Owner>
bool StateMachine<Owner>::change(int next)
{
    if (current == next)
        return false;
    callExit(next);
    setState(next);
    callEnter();
    return true;
}

struct Owner_0066D3F0;
template bool StateMachine<Owner_0066D3F0>::change(int);
