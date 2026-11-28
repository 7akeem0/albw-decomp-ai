typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

struct Handler {
    u8 pad[4];
};

struct World {
    u8 pad[4];
};

struct EventOwner {
    u8 pad0[0x51c];
    Handler* handler;
    u8 pad520[0x5b0 - 0x520];
    void* eventSink;
};

extern World* data_0070FB60;

extern "C" u32 func_005568E8(World* world);
extern "C" s32 func_001DDCD4(World* world, u32 action);
extern "C" s32 func_003707B0(Handler* handler, u32 action);
extern "C" void func_002E21C0(void* sink);

s32 func_004C6940(EventOwner* owner, u32 actorId, u32 action)
{
    u32 selected = action;
    u32 id = actorId;
    switch (selected) {
    default:
        return 0;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x17:
    case 0x18:
    case 0x19:
        u32 worldId = func_005568E8(data_0070FB60);
        if (id != worldId)
            goto fallback;
        {
            return func_001DDCD4(data_0070FB60, selected);
        }

fallback:
        if (owner->handler == 0)
            return 0;
        s32 result = func_003707B0(owner->handler, selected);
        if (result != 0)
            func_002E21C0(owner->eventSink);
        return result;
    }
}
