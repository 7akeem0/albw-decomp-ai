struct CallbackOwner;
typedef void (CallbackOwner::*Callback)();
struct Timeline { void func_00352210(bool, float); };

struct StateMachine {
    unsigned frame;
    signed char current;
    char gap[0x10 - 5];
    Timeline* timeline;
    CallbackOwner* owner;
    Callback* enter;
    Callback* execute;
    Callback* exit;

    void tick() {
        (owner->*execute[current])();
        unsigned next = ++frame;
        if (timeline) timeline->func_00352210(true, static_cast<float>(next));
    }
};
struct Component;
struct Manager;
struct Listener {
    virtual void slot00();
    virtual void slot04();
    virtual void update();
};
struct ActorWithTimeline {
    char prefix[0xc8];
    StateMachine machine;
    char reserved[4];
    Component* component;
    Listener* listener;
};
extern "C" Manager* data_00712468;
extern "C" void func_001E30D0(ActorWithTimeline*);
extern "C" void func_0014AC28(Manager*, bool);
extern "C" void func_00122C78(Component*);

extern "C" void func_0025DA04(ActorWithTimeline* actor)
{
    func_001E30D0(actor);
    func_0014AC28(data_00712468, true);
    func_00122C78(actor->component);
    actor->machine.tick();
    actor->listener->update();
}
