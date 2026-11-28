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
struct Child;
struct Pair {
    void assign(const Pair& other);
    Child* child;
    void* first;
};
struct Action {
    void runRequest();
    void resetTimer(unsigned frames, unsigned firstFrame);
    char prefix[8];
    Pair selected;
    unsigned elapsed;
    unsigned duration;
    float inverseDuration;
    char toConfigured[0x22 - 0x1c];
    unsigned short configuredDuration;
    struct Current {
        Pair current;
        float time;
        u8 active;
        void begin(Child* child, void* first);
        void reset(const Pair& p, float t, u8 flag);
    } state24;
    char skip34[0x54 - 0x34];
    Request request;
    Handle handle;
    char skip64[4];
    s8 state;
};
extern "C" void func_002743BC(Action* self) {
    self->resetTimer(self->configuredDuration, 0);
    self->state24.begin(self->selected.child, 0);
    self->runRequest();
}
void Action::runRequest() {
    if (request.emitter) {
        request.emitter->timeline.func_003521F0(state);
        Request q = request;
        q.emitter->start(&handle, q.name);
    }
}

void Action::Current::reset(const Pair& p, float t, u8 flag) {
    current.assign(p);
    time = t;
    active = flag;
}

void Pair::assign(const Pair& other) {
    *this = other;
}

void Action::resetTimer(unsigned frames, unsigned firstFrame) {
    duration = frames;
    if (frames == 0)
        inverseDuration = 0.0f;
    else
        inverseDuration = 1.0f / frames;
    elapsed = firstFrame;
}

void Action::Current::begin(Child* child, void* first) {
    Pair initial = {child, first};
    reset(initial, 0.0f, 0);
}
