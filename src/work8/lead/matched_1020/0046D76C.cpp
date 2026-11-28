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
struct ActorWithTimeline {
    char prefix[0x74];
    StateMachine machine;
    char gap[0xa8 - 0x74 - sizeof(StateMachine)];
    Component* component;
};
extern "C" void func_00421C30(Component*);

extern "C" void func_0046D76C(ActorWithTimeline* actor)
{
    func_00421C30(actor->component);
    actor->machine.tick();
}
