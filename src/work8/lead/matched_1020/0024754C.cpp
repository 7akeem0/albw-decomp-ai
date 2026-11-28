struct Frame {
    float current, previous, rate, end;
    bool crossed(float frame) const {
        const float now = current;
        const float before = previous;
        const float last = end;
        if (before <= now)
            return before < frame && frame <= now;
        if (last <= before)
            return frame <= now;
        return (frame > before && frame <= last) || frame <= now;
    }
};
struct AnimElem {
    unsigned m0, m4;
    Frame time;
    unsigned m18;
    unsigned char loop;
    char pad[0x26 - 0x1d];
    unsigned char m26;
    bool isEnd() const {
        bool end;
        if (time.rate >= 0.0f)
            end = time.current == time.end;
        else
            end = time.current <= 0.0f;
        return end;
    }
};
struct Animation {
    unsigned pad[3];
    int count, capacity;
    AnimElem* items;
    AnimElem& operator[](int i) {
        if ((unsigned)i < (unsigned)count)
            return items[i];
        return items[0];
    }
};
struct Model;
struct State { char fields[0x24]; void func_0065F560(signed char); };
struct Part { char fields[0x61]; unsigned char enabled; };
struct Actor {
    char prefix[0x410];
    State state;
    Model* model;
    char gap438[4];
    Animation* animation;
    char gap440[8];
    Part* first;
    Part* second;
};
extern "C" void func_00169A80(Animation*);
extern "C" void func_00168E9C(Animation*, Model*, unsigned);

extern "C" void func_0024754C(Actor* p)
{
    Animation*& animation = p->animation;
    func_00169A80(animation);
    func_00168E9C(animation, p->model, 0);
    if ((*animation)[0].time.crossed(20.0f)) {
        p->first->enabled = 0;
        p->second->enabled = 0;
    }
    AnimElem& element = (*p->animation)[0];
    if (!element.loop && element.isEnd())
        p->state.func_0065F560(4);
}
