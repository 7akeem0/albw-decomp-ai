struct Playback {
    char prefix[8];
    float frame;
    char gap[4];
    float rate, last;
    char state[4];
    unsigned char blocked;
    char remainder[0x28 - 0x1d];

    bool finished() const {
        if (blocked) return false;
        if (rate >= 0.0f) return frame == last;
        return frame <= 0.0f;
    }
};

struct PlaybackController {
    char prefix[0xc];
    unsigned count, capacity;
    Playback* entries;
    Playback& operator[](unsigned index) {
        if (index < count) return entries[index];
        return entries[0];
    }
};

struct Actor {
    char prefix[0x1c];
    PlaybackController* animation;
};
extern "C" bool func_003840A0(Actor*, int);
extern "C" void func_003842C0(Actor*, int, int, bool);
extern "C" void func_00383E8C(Actor* self) {
    if (func_003840A0(self, 79) && (*self->animation)[0].finished())
        func_003842C0(self, 80, 10, true);
}
