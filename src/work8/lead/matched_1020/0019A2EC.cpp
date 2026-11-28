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
};

struct Player {
    char prefix[0x28];
    SoundList active;
};

static inline void eraseSound(Player* player, Sound* sound) {
    func_0010F1F8(linkOf(sound, player->active.offset));
    --player->active.count;
}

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

extern "C" void func_0019A2EC(Player* player)
{
    if (!player->active.count)
        return;
    const int offset = player->active.offset;
    Cursor it(player->active.root.next, offset);
    Link* head = &player->active.root;
    Sound* end = item(head, offset);
    for (; it.current != end; it.advance()) {
        if (!func_0052EF6C(it.current))
            eraseSound(player, it.current);
    }
}
