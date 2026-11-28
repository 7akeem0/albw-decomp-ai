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
    if (enter[current])
        (owner->*enter[current])();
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

struct Matrix34 {
    float values[3][4];
};

extern "C" void func_001151EC(Matrix34*, const Matrix34&);

struct Transform {
    char beforeMatrix[0x80];
    Matrix34 matrix;
    char beforeFlags[0xb4];
    unsigned flags;

    void enableMatrix() { flags |= 0x40000000; }
    Matrix34& getMatrix() { return matrix; }
};

extern "C" void func_004CEAF0(Transform*);

struct FrameTimer {
    unsigned elapsed;
    unsigned duration;
    float step;

    void start(unsigned frames, unsigned first = 0)
    {
        duration = frames;
        if (frames)
            step = 1.0f / frames;
        else
            step = 0.0f;
        elapsed = first;
    }
};

struct TransitionAttachment;

struct Transition {
    StateMachine<Transition> state;
    Transform* child;
    TransitionAttachment* attachment;
    FrameTimer timer;
};

extern "C" void func_002D48B4(Transition* self, bool forward, unsigned duration,
                              const Matrix34& matrix)
{
    if (self->state.change(forward ? 1 : 3)) {
        self->timer.start(duration);

        Transform* child = self->child;
        child->enableMatrix();
        Matrix34& destination = child->getMatrix();
        func_001151EC(&destination, matrix);
        func_004CEAF0(self->child);
    }
}
