typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

extern "C" u32 func_0031BC9C(u32 item);
extern "C" const u8 ro_006A61E4[29];

struct ItemList {
    int count;
    int capacity;
    int** items;

    int** begin() const { return items; }
    int** end() const { return items + count; }
};

struct Shortcut {
    s8 item;
    u8 occupied;
};

struct ShortcutQueue {
    Shortcut* data;
    int capacity;
    int first;
    int size;

    void clear() {
        size = 0;
        first = 0;
    }

    int physicalIndex(int index) const {
        int slot = first + index;
        if (slot >= capacity)
            slot -= capacity;
        return slot;
    }

    void pushBack(const Shortcut& entry) {
        if (size >= capacity) {
            return;
        } else {
            int index = size++;
            data[physicalIndex(index)] = entry;
        }
    }
};

struct C_006F21D8 {
    char beforeShortcuts[0xc4];
    ShortcutQueue shortcuts;

    void func_0045FFD4(const ItemList& items, bool compact);
};

void C_006F21D8::func_0045FFD4(const ItemList& items, bool compact) {
    shortcuts.clear();
    Shortcut entry;
    entry.occupied = 1;
    int** end = items.end();
    for (int i = 0; i < 29; ++i) {
        u8 kind = ro_006A61E4[i];
        for (int** it = items.begin(); it != end; ++it) {
            if (func_0031BC9C(static_cast<s8>(**it)) == kind) {
                entry.item = **it;
                shortcuts.pushBack(entry);
            }
        }
    }

    // The unequip option is selectable. Only the following spacers are empty.
    entry.item = -1;
    shortcuts.pushBack(entry);

    int padding = 0;
    if (shortcuts.size < 7)
        padding = 10 - shortcuts.size;
    else if (!compact && 21 - shortcuts.size >= 4)
        padding = 4;

    if (padding > 0) {
        entry.occupied = 0;
        // Count the unequip option as the first slot in this group.
        for (int i = 1; i < padding + 1; ++i)
            shortcuts.pushBack(entry);
    }
}
