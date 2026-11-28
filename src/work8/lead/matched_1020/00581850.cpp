typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

struct Container;
struct Entry;

struct Item {
    u8 m0[8];
    u32 dataOffset;
    u8 mC[0x10];
    u32 headerTail;
};

struct Entry {
    char magic[4];
    u32 m4;
    u32 version;
    u32 itemCount;
    u32 offsets[1];
};

struct Container {
    u32 m0;
    s32 count;
    Entry** entries;
};

extern "C" u32 func_0010FBAC(const void*, const void*);

extern "C" Item* func_00581850(const Container& container, const void* key)
{
    for (s32 i = 0; i < container.count; ++i) {
        Entry* entry = container.entries[i];
        if (!entry) {
            continue;
        }
        if (entry->magic[0] != 'S' || entry->magic[1] != 'L' ||
            entry->magic[2] != 'N' || entry->magic[3] != 'K' ||
            entry->version != 50) {
            continue;
        }

        u32 count = entry->itemCount;
        u32 j = 0;
        u8* tail = reinterpret_cast<u8*>(&entry->offsets[count]);
        if (count < 1u) {
            continue;
        }

        for (; j < entry->itemCount; ++j) {
            Item* item = reinterpret_cast<Item*>(
                reinterpret_cast<u8*>(entry) + entry->offsets[j]);
            item->headerTail = reinterpret_cast<u32>(tail);
            if (func_0010FBAC(tail + item->dataOffset, key) == 0) {
                return item;
            }
        }
    }
    return 0;
}
