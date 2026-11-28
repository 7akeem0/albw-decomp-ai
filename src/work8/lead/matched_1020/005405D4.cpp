struct Link {
    Link* previous;
    Link* next;
};

struct ModelBinding {
    char prefix[0x0c];
    struct Model* model;
    char other[0x40 - 0x10];
    bool func_00537E04(unsigned id) const;
};
struct Entry {
    ModelBinding model;
    unsigned fallbackId;
    ModelBinding& getModel();
};
ModelBinding& Entry::getModel() { return model; }

struct OffsetList {
    Link root;
    unsigned count;
    unsigned offset;
};
static inline OffsetList& listAt(unsigned address)
{
    return *reinterpret_cast<OffsetList*>(address);
}

struct ModelLists {
    char prefix[0x24];
    OffsetList entries;
};

extern "C" Entry* func_005405D4(ModelLists* owner, unsigned requestedId)
{
    unsigned current, offset, end, key, root, next;
    Entry* item;
    bool modelMatches;
    unsigned fallback;
    root = reinterpret_cast<unsigned>(&owner->entries);
    if (listAt(root).count == 0) {
        return 0;
    }
    offset = listAt(root).offset;
    next = reinterpret_cast<unsigned>(listAt(root).root.next);
    end = root - offset;
    current = next - offset;
    key = requestedId;
    if (current == end) {
        return 0;
    }
    // Subtract the embedded link offset to recover the owning entry address.
    for (;;) {
        item = reinterpret_cast<Entry*>(current);
        modelMatches = item->getModel().func_00537E04(key);
        if (modelMatches) {
            return item;
        }
        fallback = item->fallbackId;
        if (fallback != ~0u && fallback == key)
            break;
        current = reinterpret_cast<unsigned>(reinterpret_cast<Link*>(current + offset)->next) - offset;
        if (current == end)
            return 0;
    }
    return reinterpret_cast<Entry*>(current);
}
