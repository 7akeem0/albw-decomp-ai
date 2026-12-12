typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef signed char s8;

struct PairPayload
{
    char pad_0000[4];
    s32 first;
    s32 second;
    char rest[0x20];
    PairPayload() : first(0), second(0) {}
};

struct Class_006EA160
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(const char *, PairPayload *, int);
    virtual void v14(int);
};

struct Child64
{
    char pad_0000[0x44];
    u8 readyState;
};

struct Controller
{
    char pad_0000[0x275];
    u8 active;
};

struct Context
{
    char pad_0000[0x60];
    Class_006EA160 *object;
    Child64 *child;
    char pad_0068[0xc];
    Controller *controller;
};

struct ManagerRoot
{
    char pad_0000[0x18];
    void *soundQueue;
};

struct CancelSource
{
    char pad_0000[0x30];
    u8 cancel;
};

struct CompletionOwner
{
    char pad_0000[0x2c];
    Context *context;
    char pad_0030[0xd0];
    char stateBlock[0x42];
    s8 initializePending;
    u8 pad_0143[1];
    s8 setupPending;
    s8 childPending;
    s8 controllerPending;
    u8 changed;
    u8 pad_0148[1];
    s8 finishPending;
};

extern "C" CancelSource *data_00709DF8;
extern "C" ManagerRoot *data_00708998;

extern "C" u32 func_004EFAE4(CancelSource *, int);
extern "C" u32 func_00165E28(Class_006EA160 *, u16);
extern "C" void func_0051D530(void *, PairPayload *);
extern "C" char *func_00588F08(ManagerRoot *);
extern "C" u32 func_002FCC74(Child64 *, u16);
extern "C" u32 func_00165F3C(Controller *, u32);

extern "C" void func_0038C150(CompletionOwner *self)
{
    if (self->initializePending != 0)
    {
        u32 initialized = func_004EFAE4(data_00709DF8, 2);
        if (initialized)
        {
            self->initializePending = 0;
            func_00165E28(self->context->object, 0);
        }
    }

    if (self->setupPending != 0)
    {
        PairPayload payload;
        func_0051D530(data_00708998->soundQueue, &payload);
        self->context->object->v13(func_00588F08(data_00708998), &payload, 0);
        self->setupPending = 0;
        self->changed = 1;
    }

    if (self->childPending != 0)
    {
        func_002FCC74(self->context->child, 0x46);
        self->childPending = 0;
        self->changed = 1;
    }

    if (self->controllerPending != 0)
    {
        Controller *controller = self->context->controller;
        controller->active = 1;
        func_00165F3C(controller, 0);
        self->controllerPending = 0;
        self->changed = 1;
    }

    if (self->finishPending != 0)
    {
        self->context->object->v14(0);
        self->changed = 1;
        self->finishPending = 0;
    }
}
