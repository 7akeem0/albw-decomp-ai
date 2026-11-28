struct System;
struct Event { char gap[8]; unsigned busy; char gapC[10]; unsigned short flags; };
struct Vec2 { float x, y; };
struct Controller { char gap[0x15c]; unsigned char mode; };
struct Handle { char storage[0x28]; };
struct StateFlags {
    signed char state;
    unsigned char substate;
    bool active() const { return state == 1 || (state == 3 && substate == 3); }
};
struct Trigger {
    virtual void slot00();
    char pad04[9];
    StateFlags flags;
    char gap0F[5];
    Event* event;
    char gap18[0x50];
    Handle handle;
    Vec2 position;
    unsigned char index;
    char gap99[0xbc - 0x99];
    Controller* controller;
};
extern "C" {
    extern System* data_007142C8;
    bool func_0058DE90(System*);
    void func_00446B50(Controller*, unsigned char, Vec2);
    void func_0066D2AC(Handle*, int);
    void func_0012C718(Trigger*);
    void func_001B6B38(Trigger*);
}
extern "C" void func_00455ABC(Trigger* self)
{
    if (!func_0058DE90(data_007142C8)) return;
    Event* event = self->event;
    if (!(event->flags & 8) || event->busy) return;
    Controller* controller = self->controller;
    if (controller->mode != 0) return;
    func_00446B50(controller, self->index, self->position);
    func_0066D2AC(&self->handle, 0);
    if (self->flags.active()) {
        func_0012C718(self);
        func_001B6B38(self);
    }
}
