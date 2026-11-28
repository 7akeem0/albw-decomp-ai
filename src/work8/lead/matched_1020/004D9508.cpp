struct CallbackOwner;
typedef void (CallbackOwner::*Callback)();
struct Timeline { void func_00352210(bool, float); };

struct ComponentStateMachine {
    unsigned frame;
    signed char current;
    char gap[0x10 - 5];
    Timeline* timeline;
    CallbackOwner* owner;
    Callback* enter;
    Callback* execute;
    Callback* exit;

    void updateFrame(unsigned nextFrame) {
        if (timeline) timeline->func_00352210(true, static_cast<float>(nextFrame));
    }
    void tick() {
        (owner->*execute[current])();
        updateFrame(++frame);
    }
};
struct Component;
struct ComponentOwner {
    char prefix[0x788];
    ComponentStateMachine machine;
    char gap[0x7b0 - 0x788 - sizeof(ComponentStateMachine)];
    Component* component;
};
extern "C" void func_004CEAF0(Component*);

extern "C" void func_004D9508(ComponentOwner* actor)
{
    actor->machine.tick();
    func_004CEAF0(actor->component);
}
