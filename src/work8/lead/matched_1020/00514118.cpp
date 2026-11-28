static void approach(float& value, float target, float step) { value += (target - value) * step; }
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
struct Request_002C11E8 {
    char storage[0x5c];
    Request_002C11E8(unsigned short id, unsigned frames, bool option);
};
extern "C" void func_0016898C(PlaybackController*, const Request_002C11E8&);
struct Vec3 { float x, y, z; };
struct Motion {
    float state[0x30 / sizeof(float)];
    void func_0037BB90(Vec3& position, int& angle);
    bool func_00559B08() const;
};
struct StateManager { char bytes[0x24]; };
struct Actor {
    char prefix[0x3d0];
    Vec3 position;
    char toAngle[0x3e8 - 0x3dc];
    int angle;
    char toState[0x48c - 0x3ec];
    StateManager state;
    PlaybackController* animation;
    char toTarget[0x574 - 0x4b4];
    Vec3 target;
    char toBlend[0x598 - 0x580];
    float blend;
    Motion motion;
};
extern "C" void func_0066B94C(StateManager*, signed char);
static void finishAtTarget(Actor* self, StateManager* state);
extern "C" void func_00514118(Actor* self) {
    approach(self->blend, 1.0f, 0.06f);
    self->motion.func_0037BB90(self->position, self->angle);
    if ((*self->animation)[0].finished())
        func_0016898C(self->animation, Request_002C11E8(9, 10, false));
    if (self->motion.func_00559B08()) {
        finishAtTarget(self, &self->state);
    }
}

static void finishAtTarget(Actor* self, StateManager* state) {
    self->position.x = self->target.x;
    self->position.y = self->target.y;
    self->position.z = self->target.z;
    func_0066B94C(state, 15);
}
