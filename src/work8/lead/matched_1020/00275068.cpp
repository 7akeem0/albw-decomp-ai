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
    char state[0xa0];
    unsigned count;
    char skip[4];
    void** entries;
    void* at(unsigned i) const;
};
struct List {
    char state[0x20];
    unsigned count;
    char skip[4];
    Child** entries;
    Child* last() const;
};
void* Child::at(unsigned i) const {
    if (count <= i)
        return 0;
    return entries[i];
}
Child* List::last() const {
    if (entries) {
    unsigned last = count - 1;
    if (last < count) return entries[last];
    }
    return 0;
}
struct Root {
    char state[0xac];
    List* children;
};
struct Pair {
    void assign(const Pair& p);
    Child* child;
    void* first;
};
struct Action {
    void runRequest();
    Root* root;
    char skip[4];
    Pair selected;
    char skip10[0x24 - 0x10];
    struct Current {
        Pair current;
        float time;
        u8 active;
        void reset(const Pair& p, float t, u8 flag);
    } state24;
    char skip34[0x54 - 0x34];
    Request request;
    Handle handle;
    char skip64[4];
    s8 state;
};
extern "C" void func_00275068(Action* self) {
    Child* child = self->root->children->last();
    self->selected.child = child;
    void* first = child->at(0);
    self->selected.first = first;
    self->state24.reset(self->selected, 0.0f, 1);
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

void Pair::assign(const Pair& p) {
    *this = p;
}
