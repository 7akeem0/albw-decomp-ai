typedef unsigned char u8;
typedef unsigned int u32;

struct FrameCounter {
    u32 current;
    u32 max;
};

struct Flags32 {
    u32 value;

    void set(u32 mask)
    {
        value |= mask;
    }
};

struct LifecycleOwner {
    u8 padding0[0x2d7];
    u8 finished;
    u8 padding1[0x2e0 - 0x2d8];
    Flags32 flags;
    u8 padding2[0x47c - 0x2e4];
    void* action;
    u8 padding3[0x498 - 0x480];
    u8 state;
    u8 padding4[0x4a8 - 0x499];
    FrameCounter frameCounter;
    u8 padding5[4];
    u32 sequenceId;

    void setState(u8 next)
    {
        state = next;
    }
};

extern void* data_0070C8E0;
extern "C" u32 func_00581D60(void*);
extern "C" void func_001E4158(LifecycleOwner*);
extern "C" void func_004CEAF0(void*);
extern "C" int func_0052F7F4(LifecycleOwner*);
extern "C" void func_002FCC2C(LifecycleOwner*);

extern "C" void func_00137394(LifecycleOwner* owner)
{
    switch (owner->state) {
    case 3:
    {
        const u32 remoteId = func_00581D60(data_0070C8E0);
        if (owner->sequenceId == remoteId)
            break;
        FrameCounter counter = owner->frameCounter;
        if (counter.current < counter.max)
            owner->frameCounter.current = counter.current + 1;
        else
            owner->finished = 1;
    }
        break;

    case 1:
        func_001E4158(owner);
        func_004CEAF0(owner->action);
        if (func_0052F7F4(owner) != 0) {
            owner->flags.set(2);
            owner->setState(2);
        }
        break;

    case 2:
        func_002FCC2C(owner);
        owner->setState(3);
        break;

    case 0:
        break;
    }
}
