typedef unsigned char u8;

struct ArrayStorage {
    int size;
    int capacity;
    void** entries;
    void func_0048C320(int position, int count);
};

template<class T>
struct PointerArray : ArrayStorage {
    int indexOf(const T* item) const {
        for (int i = 0; i < size; ++i) {
            if (entries[i] == item)
                return i;
        }
        return -1;
    }

    void pushBack(T* item) {
        if (size < capacity) {
            entries[size] = item;
            ++size;
        }
    }

    void remove(T* item) {
        func_0048C320(indexOf(item), 1);
    }
};

struct Item {
    virtual void slot0();
    u8 pad04[0xe - 4];
    u8 first;
    void func_0036ABF4();
};

struct Mode {
    u8 pad00[0x70];
    u8 state;
};

extern "C" Mode* data_0070D858;

struct ItemQueues {
    u8 pad00[0x34];
    PointerArray<Item> pending;
    u8 pad40[0x50 - 0x40];
    PointerArray<Item> active;
    u8 pad5c[0x6c - 0x5c];
    Item* selected;
    Item* other;
    u8 flags;

    bool flagSet(u8 bit) const;
    void moveSelected();
    void promote();
};

bool ItemQueues::flagSet(u8 bit) const
{
    return (flags & (1u << bit)) != 0;
}

inline void ItemQueues::moveSelected()
{
    active.pushBack(selected);
    pending.remove(selected);
}

void ItemQueues::promote()
{
    if (data_0070D858->state != 1 && selected) {
        if (flagSet(0))
            return;

        Item* item = selected;
        int index = active.indexOf(item);
        if (index != -1) {
            if (index == 0)
                item->func_0036ABF4();
            return;
        }

        if (active.size == 0)
            item->first = 1;
        moveSelected();
    }
}
