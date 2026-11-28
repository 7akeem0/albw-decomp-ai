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
void Emitter::start(Handle* h, const char* name) {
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
    int duration[4];
};
struct Action {
    char prefix[8];
    Child* child;
    void* other;
    unsigned elapsed, duration;
    float inverseDuration;
    u8 mode, durationSource;
    char skip1e[2];
    unsigned short configuredDuration;
    char skip22[0x38 - 0x22];
    s8 level;
    char skip39[0x54 - 0x39];
    Request request;
    Handle handle;
    char skip64[4];
    s8 state;
    unsigned getDuration();
    void runRequest();
    void resetTimer(unsigned frames, unsigned firstFrame);
};
unsigned Action::getDuration() {
    if (mode == 20)
        return configuredDuration;
    if (child) {
        int frames;
        if (durationSource == 0) {
            frames = configuredDuration;
        } else if (durationSource == 6) {
            frames = (state == 2 || state == 8) ? child->duration[2] : child->duration[1];
        } else if (durationSource == 5) {
            frames = child->duration[0];
        } else {
            int* const durations = child->duration;
            frames = durations[durationSource - 1];
        }
        return frames > 0 ? frames : 1;
    }
    int frames = configuredDuration;
    if (frames == 0) {
        frames = 1;
        configuredDuration = frames;
    }
    return frames;
}
template<class T> inline T clamp(T value, const T& lo, const T& hi)
{
    if (value < lo) return lo;
    if (value > hi) return hi;
    return value;
}
extern "C" void func_002752C8(Action* self) {
    self->resetTimer(self->getDuration(), 0);
    int n = self->level - 1;
    self->level = clamp(n, 0, 2);
    self->runRequest();
}
void Action::runRequest() {
    if (request.emitter) {
        request.emitter->timeline.func_003521F0(state);
        Request q = request;
        q.emitter->start(&handle, q.name);
    }
}

void Action::resetTimer(unsigned frames, unsigned firstFrame) {
    duration = frames;
    if (frames == 0)
        inverseDuration = 0.0f;
    else
        inverseDuration = 1.0f / frames;
    elapsed = firstFrame;
}
