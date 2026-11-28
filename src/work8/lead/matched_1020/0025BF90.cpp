struct Sound;

extern "C" bool func_0052EF6C(const Sound*);

struct Link {
    Link* previous;
    Link* next;
};

extern "C" void func_0010F1F8(Link*);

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

    void erase(Sound* sound) {
        func_0010F1F8(linkOf(sound, offset));
        --count;
    }
};

struct Pending {
    unsigned id;
    unsigned parameter;
    unsigned mask;
    void reset() {
        id = ~0u;
        mask = 0xffffff;
    }
};

struct Player {
    char prefix[0x58];
    SoundList active;
    int timers[2];
    unsigned values[2];
    Pending pending;
};

// Removing a sound unlinks it. Save the next link before processing the current sound.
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

extern "C" Sound* func_0025BAE4(Player*, unsigned);
extern "C" void func_0025BF90(Player* player)
{
    if (player->active.count) {
        const int offset = player->active.offset;
        Cursor it(player->active.root.next, offset);
        Link* head = &player->active.root;
        Sound* end = item(head, offset);
        for (; it.current != end; it.advance()) {
            if (!func_0052EF6C(it.current))
                player->active.erase(it.current);
        }
    }
    if (player->timers[0] > 0 && --player->timers[0] == 0)
        player->values[0] = 0;
    if (player->timers[1] > 0 && --player->timers[1] == 0)
        player->values[1] = 0;
    if (player->pending.id != ~0u)
        func_0025BAE4(player, player->pending.id);
    player->pending.reset();
}
