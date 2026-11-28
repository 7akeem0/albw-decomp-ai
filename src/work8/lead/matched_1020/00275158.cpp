template <class T>
static T clampLevel(const T& value, const T& low, const T& high) {
    if (value < low) return low;
    if (value > high) return high;
    return value;
}
typedef signed char s8;
typedef unsigned char u8;
struct Effect {
    char state[0x1c];
    int id;
};
struct Handle {
    Effect* effect;
    int id;
};
struct Animation {
    Handle func_004A1B9C(const char*);
};
struct Timeline {
    void func_003521F0(int);
};
extern "C" void func_00110848(Effect*);
struct Emitter {
    char state[4];
    Timeline timeline;
    char skip[0x24 - 5];
    Animation* animation;
    void start(Handle* h, const char* name);
};
inline void Emitter::start(Handle* h, const char* name) {
    if (!animation) {
        h->effect = 0;
        h->id = 0;
        return;
    }
    if (h->effect) {
        const int id = h->id;
        Effect* live = h->effect;
        if (live->id == id)
            func_00110848(live);
    }
    *h = animation->func_004A1B9C(name);
}
struct Request {
    Emitter* emitter;
    const char* name;
};
struct Child {
    char prefix[0x44];
    int durations[4];
};
struct Action {
    void runRequest();
    unsigned chooseDuration();
    void resetTimer(unsigned frames, unsigned firstFrame);
    char prefix[8];
    Child* child;
    char skip[4];
    unsigned elapsed, duration;
    float inverseDuration;
    u8 kind, selector;
    char align[2];
    unsigned short configuredDuration;
    char gap22[0x38 - 0x22];
    s8 level;
    char gap39[0x54 - 0x39];
    Request request;
    Handle handle;
    char gap64[4];
    s8 state;
};
inline unsigned Action::chooseDuration() {
    if (kind == 20)
        return configuredDuration;
    if (child) {
        int frames;
        if (selector == 0)
            frames = configuredDuration;
        else if (selector == 6) {
            if (state == 2 || state == 8)
                frames = child->durations[2];
            else
                frames = child->durations[1];
        } else if (selector == 5)
            frames = child->durations[0];
        else {
            const int* durations = child->durations;
            frames = durations[selector - 1];
        }
        return frames <= 0 ? 1 : frames;
    }
    if (configuredDuration)
        return configuredDuration;
    configuredDuration = 1;
    return 1;
}
inline void Action::runRequest() {
    if (request.emitter) {
        request.emitter->timeline.func_003521F0(state);
        Request q = request;
        q.emitter->start(&handle, q.name);
    }
}

inline void Action::resetTimer(unsigned frames, unsigned firstFrame) {
    duration = frames;
    if (frames == 0)
        inverseDuration = 0.0f;
    else
        inverseDuration = 1.0f / frames;
    elapsed = firstFrame;
}

extern "C" void func_00275158(Action* self) {
    self->resetTimer(self->chooseDuration(), 0);
    self->level = clampLevel<int>(self->level + 1, 0, 2);
    self->runRequest();
}
