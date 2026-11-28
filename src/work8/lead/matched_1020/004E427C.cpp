struct Frame {
    float current, previous, rate, end;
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
struct Vec3 { float x, y, z; };
static void copy(Vec3& dst, const Vec3& src) { dst = src; }
struct State { char fields[0x24]; void func_0066A8D8(signed char); };
struct Timer { unsigned current, limit; void advance(); };
struct Part { char pad[0x58]; float m58, m5c, m60, m64; };
static void setScale(Part* part, float value) {
    part->m64 = value;
    part->m60 = value * 2.0f;
    part->m58 = value * 2.0f;
}
struct Actor {
    char prefix[0x3d0];
    Vec3 position;
    char gap3dc[0x47c - 0x3dc];
    Animation* animation;
    char gap480[4];
    State state;
    Timer timer;
    char gap4b0[0x4d4 - 0x4b0];
    Vec3 saved;
    char gap4e0[0x528 - 0x4e0];
    float goal;
    char gap52c[0x620 - 0x52c];
    Part* part;
    char gap624[0x671 - 0x624];
    bool dirty;
};
extern "C" void func_004E4788(Actor*);
void Timer::advance() { if (current < limit) ++current; }
extern "C" void func_004E427C(Actor* p)
{
    p->timer.advance();
    Part* part = p->part;
    if (part) {
        float start = part->m64;
        float goal = p->goal;
        int remaining = p->timer.limit - p->timer.current;
        const float unit = 1.0f;
        float count = (float)(remaining > 1 ? remaining : 1);
        float weight = unit / count;
        float value = start + (goal - start) * weight;
        setScale(part, value);
        p->dirty = true;
    }
    copy(p->saved, p->position);
    func_004E4788(p);
    AnimElem& element = (*p->animation)[0];
    if (!element.loop && element.isEnd())
        p->state.func_0066A8D8(1);
}
