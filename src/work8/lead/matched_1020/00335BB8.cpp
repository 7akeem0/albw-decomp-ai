#include "../../gnuA/q1_open/matched/state_mgr.h"
struct Vec3 { float x, y, z; };

struct Actor006658F8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual bool queryDestination(Vec3*);
    virtual void slot24();
    virtual void slot25();
    virtual bool isReady();
    char padding4[0x2e - 0x4];
    unsigned short action;
    char padding30[0x2d7 - 0x30];
    u8 complete;
    char padding2d8[0x392 - 0x2d8];
    u8 mode;
    char padding393[0x39c - 0x393];
    u32 flags;
    char padding3a0[0x3d0 - 0x3a0];
    Vec3 position;
    char padding3dc[0x478 - 0x3dc];
    Vec3 destination;
    Vec3 savedDestination;
    char padding490[0x4cc - 0x490];
    u8 active;
    u8 requested;
    char padding4ce[0x504 - 0x4ce];
    StateMgr<Actor006658F8> state;
    void* previous;
};

extern const u32 ro_00693090;
extern "C" u32 func_00588BE4(Actor006658F8*);
extern "C" bool func_002ACC68(const Vec3*);
extern "C" bool func_0054E044(Actor006658F8*);
extern "C" bool func_0054EA0C(Actor006658F8*);
extern "C" bool func_00325428(Actor006658F8*);
extern "C" bool func_00521064(Actor006658F8*);
extern "C" bool func_00520EE4(Actor006658F8*);
extern "C" bool func_0054E67C(Actor006658F8*);
extern "C" void func_00325308(Actor006658F8*);

static inline void refreshActive(Actor006658F8* actor)
{
    if (func_0054E044(actor) && func_0054EA0C(actor))
        actor->active = 1;
    else
        actor->active = 0;
}

void func_00334DB4(Actor006658F8* self)
{
    self->active = 1;
    if (self->isReady())
        self->state.changeState(0);
}

void func_00334F28(Actor006658F8* self)
{
    self->requested = 1;
    self->active = 1;
    if (func_00588BE4(self) == ro_00693090) {
        if (!func_002ACC68(&self->position) && self->position.y > 0.0f) {
            self->state.changeState(0);
            return;
        }
    }
    if (static_cast<s32>(self->state.count.v) > 118) {
        if (self->action == 1) {
            self->complete = 1;
            return;
        }
        self->state.changeState(4);
    }
}

void func_00335BB8(Actor006658F8* self)
{
    refreshActive(self);
    bool ready = self->isReady();
    StateMgr<Actor006658F8>& state = self->state;
    if (ready)
        state.changeState(0);
    else if (func_00325428(self) && !func_002ACC68(&self->position))
        state.changeState(2);
}

void func_00335C50(Actor006658F8* self)
{
    refreshActive(self);
    bool available = func_00521064(self);
    StateMgr<Actor006658F8>& state = self->state;
    bool accept;
    if (available) {
        accept = func_00520EE4(self) || ((self->flags & 0x80) &&
                 (self->mode == 11 || self->mode == 6 || self->mode == 12));
    } else {
        accept = func_002ACC68(&self->position);
    }
    if (accept) {
        if (func_00588BE4(self) != ro_00693090 || !self->previous)
            state.changeState(3);
        return;
    }
    if (func_0054E044(self) && func_0054E67C(self)) {
        func_00325308(self);
        if (self->queryDestination(&self->destination)) {
            state.changeState(1);
        } else {
            Vec3* destination = &self->destination;
            self->active = 1;
            *destination = self->savedDestination;
        }
    }
}
