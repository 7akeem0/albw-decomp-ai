struct StateOwner;
typedef void (StateOwner::*Action)();
typedef void (StateOwner::*ExitAction)(int);
struct Timeline { void func_00352210(bool, float); };
struct ActionState {
    unsigned counter;
    signed char current;
    char unknown05[0x10 - 5];
    Timeline* timeline;
    StateOwner* owner;
    Action* enter;
    Action* execute;
    ExitAction* exit;
    void tick() {
        (owner->*execute[current])();
        const unsigned frame = ++counter;
        if (timeline)
            timeline->func_00352210(true, static_cast<float>(frame));
    }
};
struct InputState {
    char unknown00[0x16];
    unsigned short flags;
};
struct HoldController {
    char unknown00[0x14];
    InputState* input;
    char unknown18[0x38 - 0x18];
    ActionState state;
    char unknown5c[0x6a - 0x5c];
    unsigned short held;
};
bool func_005438EC(InputState*);
void func_00376568(HoldController* self)
{
    if (func_005438EC(self->input) && (self->input->flags & 0x80))
        ++self->held;
    else
        self->held = 0;
    self->state.tick();
}
