// The game's string vptr points at 006F5988, eight bytes into its table.
struct String_006F5980 {
    virtual ~String_006F5980() {}
    virtual void assure() const;
    const char* text;
    explicit String_006F5980(const char* s) : text(s) {}
};
typedef String_006F5980 Text;

struct Track {
    unsigned m0, m4;
    float frame;
    unsigned mC;
    float rate, endFrame;
    unsigned m18;
    unsigned char loop;
    char tail[0x28 - 0x1d];
    bool ended() const {
        bool end;
        if (rate >= 0.0f)
            end = frame == endFrame;
        else
            end = frame <= 0.0f;
        return end;
    }
};
struct Tracks {
    int pad[3], count, capacity;
    Track* data;
    Track& operator[](int i) {
        if ((unsigned)i < (unsigned)count)
            return data[i];
        return data[0];
    }
};
struct State {
    int frame;
};
struct Vec3 {
    float x, y, z;
};
struct PositionTarget;
struct ActorBase {
    virtual bool isDerived(const void*) const;
};
struct Actor : ActorBase {
    char pad[0x48c - 4];
    State state;
    char gap490[0x4b0 - 0x490];
    Tracks* anim;
    char gap4b4[0x4d0 - 0x4b4];
    PositionTarget* target;
    Vec3 pos;
    char gap4e0[0x558 - 0x4e0];
    unsigned char triggered;
};
struct RequestOptions {
    float delay;
    void* resource;
};
extern "C" void func_00150A84(Actor*, const Text&, int);
extern "C" void func_0066B94C(State*, int);
extern "C" bool func_0014E2A0(ActorBase*, PositionTarget*, const Vec3*, unsigned, RequestOptions);
extern "C" void* data_0070FB60;
extern "C" bool func_00556E7C(void*, int);
static void updateState(Actor* a) {
    if (a->triggered)
        func_0066B94C(&a->state, 6);
    if (func_00556E7C(data_0070FB60, 0xaa))
        func_0066B94C(&a->state, 7);
    Track& e = (*a->anim)[0];
    if (!e.loop && e.ended()) {
        func_00150A84(a, Text("SE_KinSta_HARDEN"), 0);
        func_0066B94C(&a->state, 1);
    }
}

extern "C" void func_00512D50(Actor* a) {
    a->triggered = 0;
    RequestOptions options = {0.0f, 0};
    func_0014E2A0(a, a->target, &a->pos, 0x1600, options);
    updateState(a);
}