#include "../../gnuA/q1_open/matched/state_mgr.h"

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

struct Extent { char pad00[0x40]; float radius; };
struct EventConfig {
    char pad00[4];
    Extent* extent;
    void* event;
    char pad0c[10];
    unsigned short flags;
};
struct EventChild {
    char pad00[0xd0];
    u8 mode;
    char padd1[0x30c - 0xd1];
    u8 locked;
};
struct EventActor {
    char pad00[0x14];
    EventConfig* config;
    char pad18[0x38 - 0x18];
    ScriptStateMgr<EventActor> state;
    EventChild* child;
    char pad60[0xb0 - 0x60];
    char control[0xf0 - 0xb0];
    float position;
};
struct EventControl { char pad00[0x122]; short delay; };
struct GameStatus { char pad00[0xe8]; EventControl* control; };
struct EventPool { char pad00[0x10]; s32 progress; float position; };
extern GameStatus* data_007142C8;
extern EventPool* data_0070B850;
extern void* data_0070B728;
extern "C" {
bool func_00532C78(void*);
bool func_00522958(EventPool*);
bool func_00522828(EventPool*, s32);
bool func_00584B94(void*, s32);
bool func_00576874(EventControl*);
bool func_0058DE90(GameStatus*);
bool func_0058DC40(GameStatus*);
void func_0051B220(GameStatus*);
void func_0045F6B0(EventControl*, s32, s32);
}

void func_004234F8(EventActor* self)
{
    if (!func_00532C78(self->control))
        self->state.changeState(0);
}

void func_00423684(EventActor* self)
{
    if (!func_00532C78(self->control))
        self->state.changeState(0);
}

void func_004236E8(EventActor* self)
{
    if (!(self->config->flags & 8))
        self->state.changeState(8);
}

static inline float absDistance(const EventPool* pool, const EventActor* actor)
{
    float delta = pool->position - actor->position;
    if (delta > 0.0f)
        return delta;
    return -delta;
}

void func_004233C0(EventActor* self)
{
    if (func_00522958(data_0070B850)) {
        Extent* extent = self->config->extent;
        float radius = extent ? extent->radius : 0.0f;
        float limit = radius * 0.5f + 1.0f;
        float delta = absDistance(data_0070B850, self);
        if (delta > limit) {
            self->state.changeState(2);
        } else {
            EventControl* control = data_007142C8->control;
            if (control)
                func_0045F6B0(control, 0, 0);
        }
    } else {
        self->state.changeState(3);
    }
}

static inline bool childIsReady(const EventChild* child)
{
    return child->locked == 0 && child->mode == 0;
}

void func_00423790(EventActor* self)
{
    if (!(self->config->flags & 8) || self->config->event)
        return;
    EventControl* control = data_007142C8->control;
    if (!childIsReady(self->child))
        return;
    if (func_00584B94(data_0070B728, 0x383) && data_007142C8 && control &&
        func_00576874(control) && func_0058DE90(data_007142C8))
        self->state.changeState(1);
}

void func_00423958(EventActor* self)
{
    if (!func_00522828(data_0070B850, 0))
        return;
    if (func_0058DC40(data_007142C8)) {
        func_0051B220(data_007142C8);
        self->state.changeState(5);
    } else {
        const s32 progressLimit = 0x42c40000;
        s32 progress = data_0070B850->progress;
        if (progress >= progressLimit) {
            EventControl* control = data_007142C8->control;
            if (control)
                control->delay = 120;
            self->state.changeState(2);
        }
    }
}
