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
};

struct Timer {
    unsigned current, limit;
    bool tick() {
        if (current < limit) {
            ++current;
            return true;
        }
        return false;
    }
};
struct StateManager { char bytes[0x24]; };
struct Actor {
    char prefix[0x40c];
    StateManager state;
    char gap430[8];
    PlaybackController* animation;
    Timer timer;
};
extern "C" void func_0065C454(StateManager*, signed char);
extern "C" void func_001CEF80(Actor* self) {
    if (self->animation->entries->finished() && !self->timer.tick())
        func_0065C454(&self->state, 2);
}
