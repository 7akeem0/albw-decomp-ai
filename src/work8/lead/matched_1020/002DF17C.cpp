struct Sound;
struct Pool;

extern "C" bool func_0052EF6C(const Sound*);
extern "C" bool func_0052EF04(Sound*, unsigned);
extern "C" void func_00110DB8(Sound*, int fadeFrames);
extern "C" void func_002DEAD0(Pool*, Sound*);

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

static inline void fadeSound(Sound* sound, int frames) { func_00110DB8(sound, frames); }

extern "C" void func_002DF17C(Pool* pool, unsigned wanted, int fadeFrames)
{
    if (!pool->active.count)
        return;
    Cursor it(pool->active.root.next, pool->active.offset);
    Link* head = &pool->active.root;
    Sound* end = item(head, pool->active.offset);
    for (; it.current != end; it.advance()) {
        Sound* sound = it.current;
        if (func_0052EF6C(sound)) {
            if (!func_0052EF04(sound, wanted))
                continue;
            fadeSound(it.current, fadeFrames);
            if (fadeFrames)
                continue;
        }
        func_002DEAD0(pool, sound);
    }
}
