struct Sound;
struct SoundName;
struct SoundManager;
struct Pool;

extern "C" bool func_0052EF6C(const Sound*);
extern "C" bool func_0052EF04(Sound*, unsigned);
extern "C" unsigned func_00587FCC(SoundManager*, const SoundName&);
extern "C" void func_001DFF3C(Sound*, int frames, int value);
extern "C" void func_002DEAD0(Pool*, Sound*);
extern "C" SoundManager* data_00711F50;

struct Link {
    Link* previous;
    Link* next;
};

static Sound* item(Link* link, int offset)
{
    return reinterpret_cast<Sound*>(reinterpret_cast<unsigned>(link) - offset);
}

static Link* linkOf(Sound* sound, int offset)
{
    return reinterpret_cast<Link*>(reinterpret_cast<unsigned>(sound) + offset);
}

struct SoundList {
    Link root;
    int count;
    int offset;
};

struct Pool {
    char prefix[0x14];
    SoundList available;
    SoundList active;
};

// Recycling a sound can unlink it. Save the next link before processing the current sound.
struct Cursor {
    Sound* current;
    Link* next;
    int offset;

    Cursor(Link* first, int displacement)
        : current(item(first, displacement)),
          next(linkOf(current, displacement)->next), offset(displacement) {}

    void advance() {
        current = item(next, offset);
        next = next->next;
    }
};

extern "C" void func_002DED60(Pool* pool, const SoundName& name, int frames, int value)
{
    if (!pool->active.count)
        return;
    unsigned wanted = func_00587FCC(data_00711F50, name);
    if (wanted == ~0u)
        return;
    Cursor it(pool->active.root.next, pool->active.offset);
    Link* head = &pool->active.root;
    Sound* end = item(head, pool->active.offset);
    for (; it.current != end; it.advance()) {
        if (!func_0052EF6C(it.current))
            func_002DEAD0(pool, it.current);
        else if (func_0052EF04(it.current, wanted))
            func_001DFF3C(it.current, frames, value);
    }
}
