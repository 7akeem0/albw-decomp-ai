struct State {
    unsigned char storage[0xd8 - 0x34];
};
struct Channel {
    void* owner;
    char gap[0x34 - 4];
    State state;
};
extern "C" void func_0032C7F8(Channel*);
extern "C" void func_0036E490(State*, unsigned, void*);
struct ChannelActor {
    char prefix[0x8c4];
    Channel first, second;
    char gap[0xc3c - 0x8c4 - 2 * sizeof(Channel)];
    unsigned counter;
    char tail[0xc92 - 0xc40];
    bool pending, active;
};
// Shared state-exit body. The unguarded sibling starts at 0032C108.
static void leave(ChannelActor* actor, unsigned reason)
{
    if (reason != 6) {
        func_0032C7F8(&actor->first);
        func_0032C7F8(&actor->second);
        return;
    }
    actor->active = true;
    actor->counter = 0;
    actor->pending = false;
    func_0036E490(&actor->first.state, 0, actor->first.owner);
    func_0036E490(&actor->second.state, 0, actor->second.owner);
}

extern "C" void func_0036E418(ChannelActor* actor, unsigned reason) {
    if (reason != 9) leave(actor, reason);
}
