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

struct Location {
    signed char group;
    unsigned char reserved[3];
    int index;
    int field8;
};
struct LocationSource {
    char beforeLocation[0x18];
    Location location;
};
struct GroupTable;
struct Item {
    int category;
    char other[0x1c];
};

struct SoundManager {
    char beforeFlags[0x60];
    unsigned flags;
};

extern LocationSource* data_00709DF8;
extern GroupTable* data_0070C8E0;
extern SoundManager* data_00711F50;
extern unsigned char data_00712368[];

extern "C" Item* func_00582260(GroupTable*, unsigned group, int index);
extern "C" void func_004EAA3C(SoundManager*);
extern "C" void func_004EAE34(SoundManager*);

struct SceneAudio {
    StateMachine<SceneAudio> state;
    Location current;
    Location previous;
    int category;
    int previousCategory;
    char beforeTimer[0x10];
    unsigned timer;
};

static void selectCategoryState(SceneAudio* self)
{
    self->state.change(data_00712368[self->category]);
}

extern "C" void func_0010BB50(StateMachine<SceneAudio>*, int);

extern "C" void func_002599A4(SceneAudio* self, bool refresh)
{
    LocationSource* source = data_00709DF8;
    const int group = source->location.group;
    if (refresh) {
        self->previous = self->current;
        self->current = source->location;
        self->previousCategory = self->category;
        self->category = func_00582260(data_0070C8E0, source->location.group,
                                       source->location.index)->category;
    }

    switch (group) {
    case 9:
        func_0010BB50(&self->state, 3);
        break;
    case 10:
        func_0010BB50(&self->state, 4);
        break;
    case 11:
        func_0010BB50(&self->state, 5);
        break;
    case 12:
        func_0010BB50(&self->state, 6);
        break;
    case 8:
    case 38:
        func_0010BB50(&self->state, 2);
        break;
    default:
        switch (self->category) {
        case 17:
            func_004EAA3C(data_00711F50);
            data_00711F50->flags |= 4;
            break;
        case 19:
            func_004EAE34(data_00711F50);
            data_00711F50->flags |= 4;
            break;
        }
        selectCategoryState(self);
        break;
    }
    self->timer = 0;
}
