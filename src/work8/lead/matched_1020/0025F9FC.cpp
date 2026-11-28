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

struct FrameControl {
    unsigned char pad000[8];
    float frame;
    unsigned char pad00c[4];
    float rate, lastFrame;
    unsigned char pad018[0x26 - 0x18];
    bool dirty;

    void setFrame(float value) {
        if (frame != value) {
            frame = value;
            dirty = true;
        }
    }
};
struct Animation {
    unsigned char pad000[0xc];
    unsigned count;
    unsigned capacity;
    FrameControl* controls;
    FrameControl& at(unsigned index) const {
        return index < count ? controls[index] : controls[0];
    }
};
struct Display;
struct Controller {
    unsigned char pad000[0x24];
    Display* display;
    unsigned char pad028[0x48 - 0x28];
    StateMachine<Controller> machine;
    unsigned char pad06c[0x74 - 0x6c];
    Animation* animation;
    unsigned char pad078[4];
    float time;
};
extern "C" void func_004A1B00(Display*);

extern "C" void func_0025F9FC(Controller* self, bool finish)
{
    if (finish) {
        self->time = 0.0f;
        const float lastFrame = self->animation->at(0).lastFrame;
        self->animation->at(0).setFrame(lastFrame);
        self->animation->at(0).rate = 0.0f;
        if (self->display)
            func_004A1B00(self->display);
    }
    self->machine.change(2);
}
