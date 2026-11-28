struct Player {
    void func_004FCD5C(bool);
    void func_004FCDF4(bool);
    void func_004FD038(bool);
    void func_004FD238(bool);
};
struct Flags {
    unsigned value;
    void change(unsigned mask, bool enabled) {
        value = enabled ? value | mask : value & ~mask;
    }
};
struct Actor {
    char prefix[0x59c];
    Flags flags;
    char beforePlayer[8];
    Player player;
    void func_004FD1A8(bool);
};
void Actor::func_004FD1A8(bool enabled) {
    flags.change(1, enabled);
    player.func_004FCD5C(enabled);
    flags.change(2, enabled);
    player.func_004FCDF4(enabled);
    flags.change(4, enabled);
    player.func_004FD038(enabled);
    flags.change(8, enabled);
    player.func_004FD238(enabled);
}
