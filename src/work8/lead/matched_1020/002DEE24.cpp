struct Sound;
struct SoundManager;
struct Pool;

extern "C" bool func_0052EF6C(const Sound*);
extern "C" unsigned func_0052F210(const Sound*);
extern "C" unsigned func_005883B0(const SoundManager*, unsigned soundId);
extern "C" bool func_00588224(const SoundManager*, unsigned soundId, unsigned mask);
extern "C" void func_00110DB8(Sound*, int fadeFrames);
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

extern "C" void func_002DEE24(Pool* pool, int fadeFrames)
{
    if (!pool->active.count)
        return;
    Cursor it(pool->active.root.next, pool->active.offset);
    Link* head = &pool->active.root;
    Sound* end = item(head, pool->active.offset);
    for (; it.current != end; it.advance()) {
        if (func_0052EF6C(it.current)) {
            unsigned id = func_0052F210(it.current);
            unsigned category = func_005883B0(data_00711F50, id);
            switch (category) {
            case 0x04000002:
            case 0x04000003:
                continue;
            default:
                break;
            }
            unsigned currentId = func_0052F210(it.current);
            if (func_00588224(data_00711F50, currentId, 0x10))
                continue;
            func_00110DB8(it.current, fadeFrames);
            if (fadeFrames)
                continue;
        }
        func_002DEAD0(pool, it.current);
    }
}
