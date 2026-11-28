typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" void func_003931EC(void*, s8);

template <class Owner> struct ScriptStateMgr {
    typedef void (Owner::*EnterFunc)();
    typedef void (Owner::*ExitFunc)(s32);
    u32 count;
    s8 current, next;
    u8 stateCount, padding;
    u32 elementCount;
    void* elements;
    void* timeline;
    Owner* owner;
    EnterFunc* enter;
    EnterFunc* execute;
    ExitFunc* exit;

    void callExit(s32 state);
    void callEnter();
    void changeState(s32 state);
};

template <class Owner> void ScriptStateMgr<Owner>::callExit(s32 state)
{
    if (current != -1 && exit[current] != 0)
        (owner->*exit[current])(state);
}

template <class Owner> void ScriptStateMgr<Owner>::callEnter()
{
    if (enter[current] != 0)
        (owner->*enter[current])();
}

template <class Owner> void ScriptStateMgr<Owner>::changeState(s32 state)
{
    callExit(state);
    func_003931EC(this, state);
    callEnter();
}

struct EventConfig { char pad00[0x14]; };
struct EventActor {
    char pad00[0x14];
    EventConfig* config;
    char pad18[0x38 - 0x18];
    ScriptStateMgr<EventActor> state;
};
struct EventControl { char pad00[0x122]; short delay; };
struct GameStatus { char pad00[0xe8]; EventControl* control; };
struct EventPool { char pad00[0x10]; f32 progress; f32 position; };
extern GameStatus* data_007142C8;
extern EventPool* data_0070B850;
extern "C" {
bool func_00522828(EventPool*, s32);
bool func_0058DC40(GameStatus*);
void func_0051B220(GameStatus*);
}

void func_00423958(EventActor* self)
{
    if (!func_00522828(data_0070B850, 0))
        return;
    if (func_0058DC40(data_007142C8)) {
        func_0051B220(data_007142C8);
        self->state.changeState(5);
    } else {
        if (data_0070B850->progress >= 98.0f) {
            EventControl* control = data_007142C8->control;
            if (control)
                control->delay = 120;
            self->state.changeState(2);
        }
    }
}
