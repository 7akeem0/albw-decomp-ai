struct Sound;
struct SoundManager;
struct Pool;

extern "C" bool func_0052EF6C(const Sound*);
extern "C" unsigned func_0052F210(const Sound*);
extern "C" unsigned func_005883B0(const SoundManager*, unsigned soundId);
extern "C" void func_001E01A8(Sound*, int);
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

struct Iterator {
    Sound* sound;
    int offset;
    Iterator(Link* link, int offset) : sound(item(link, offset)), offset(offset) {}
    void advance() { sound = item(linkOf(sound, offset)->next, offset); }
};

struct Pool {
    char prefix[0x14];
    SoundList available;
    SoundList active;
    bool paused;
};

extern "C" void func_002DEA2C(Pool* pool, int frames)
{
    if (pool->active.count) {
        Iterator it(pool->active.root.next, pool->active.offset);
        Link* head = &pool->active.root;
        Sound* end = item(head, pool->active.offset);
        for (; it.sound != end; it.advance()) {
            if (func_0052EF6C(it.sound)) {
                unsigned id = func_0052F210(it.sound);
                unsigned category = func_005883B0(data_00711F50, id);
                if (category != 0x04000002 && category != 0x04000003)
                    func_001E01A8(it.sound, frames);
            }
        }
    }
    pool->paused = true;
}
