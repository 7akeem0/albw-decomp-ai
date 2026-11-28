struct Actor {
    char prefix[0x59c];
    struct Flags { unsigned bits; void clear(unsigned mask); } flags;
    char pad5a0[0xa4c - 0x5a0];
    unsigned char mode;
    char pada4d[0xb24 - 0xa4d];
    unsigned char phase;
    char padb25[0xb2d - 0xb25];
    unsigned char enabled;
};

void Actor::Flags::clear(unsigned mask) { bits &= ~mask; }

bool func_0037F0A8(Actor* actor) {
    if (actor->enabled && actor->mode == 7 && actor->phase == 2) goto advance;
finished:
    return true;
advance:
    actor->flags.clear(8);
    actor->phase = 3;
    goto finished;
}
