typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

struct Action {
    char pad[0x42];
    s16 id;
};

struct ItemSlot;

struct Player {
    char pad[0x614];
    Action* action;
    ItemSlot* func_001DDAF0(s32 id);
};

struct ItemSlot {
    Player* player;
    s8 kind;
    s8 pad5;
    s8 item;
    s8 pad7;
    bool force;
    bool immediate;

    bool heldElsewhere(s8 id) const;
    void func_002D455C(s8 newItem, bool newForce, bool newImmediate);
};

bool ItemSlot::heldElsewhere(s8 id) const {
    ItemSlot* active = player ? player->func_001DDAF0(id) : 0;
    return active && this != active;
}

void ItemSlot::func_002D455C(s8 newItem, bool newForce, bool newImmediate) {
    switch (player->action->id) {
    case 77:
    case 78:
    case 79:
    case 80:
    case 82:
        return;
    }

    if (!newImmediate && newItem != -1) {
        s8 id;
        switch (kind) {
        case 0:
            id = newItem;
            if (id != 0)
                return;
            break;
        case 1:
        case 2:
            id = newItem;
            switch (id) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
                break;
            default:
                return;
            }
            break;
        default:
            return;
        }
        if (heldElsewhere(id) && !newForce)
            return;
    }
    force = newForce;
    immediate = newImmediate;
    item = newItem;
}
