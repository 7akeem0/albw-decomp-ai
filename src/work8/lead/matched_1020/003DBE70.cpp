typedef unsigned char Byte;
struct Command {
    unsigned short kind, mask;
    Byte payload[0x34 - 4];
};
struct Manager {
    unsigned func_003DDA44(int, Command*);
    int func_003DC384(int, int);
};
extern "C" Manager* func_003DC2E4();
extern Byte bss_007A19F0[];
struct Channel {
    void* binding;
    unsigned address;
    unsigned size;
    Byte active;
    signed char slot;
    Byte mask, defaults;

    bool validSlot() const { return slot == 0 || slot == 1; }
    unsigned configure(Byte flags);
    void disconnect();
    void func_003DBE70();
};
inline unsigned Channel::configure(Byte flags) {
    if (validSlot() && binding && size) {
        Command command;
        command.mask = flags;
        command.kind = 1;
        const int channel = slot;
        unsigned accepted = func_003DC2E4()->func_003DDA44(channel, &command);
        if ((flags & ~accepted) == 0) mask = flags;
        Byte applied = mask;
        if (!applied) defaults = bss_007A19F0[0x19];
        return accepted;
    }
    return 0;
}
inline void Channel::disconnect() {
    if (validSlot()) {
        configure(0);
        const int channel = slot;
        func_003DC2E4()->func_003DC384(1, channel);
        slot = -1;
    }
}
void Channel::func_003DBE70() {
    if (active) {
        disconnect();
        binding = 0;
        address = 0;
        size = 0;
        active = 0;
    }
}
