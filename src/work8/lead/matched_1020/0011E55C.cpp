typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;

struct LookupKey {
    const char* name;
    u32 length;
    void* owner;
};

struct LookupEntry {
    u32 hash;
    u32 value;
};

struct LookupTable {
    LookupEntry* entries;
    u16 count;
    u16 pad;
    u32 entryOffset;
};

class NameTable {
public:
    u8 pad00[6];
    u16 mCount;
    u8 pad08[8];
    u32 mEntriesOffset;
};

extern u32 func_00103CBC(const char* text);
extern u32 func_005FEE34(const char* text, u32 length);
extern int func_006019B8(
    LookupEntry* entries, u16 count, u32 stride, u32 hash,
    const LookupKey* key);

int findName(NameTable* table, const char* name)
{
    if (!table)
        return -1;
    if (!name)
        return -1;

    u32 length = func_00103CBC(name);
    u32 hash = func_005FEE34(name, length);
    LookupEntry* entries = reinterpret_cast<LookupEntry*>(
        reinterpret_cast<char*>(table) + table->mEntriesOffset);
    LookupKey key = {name, length, table};
    int index = func_006019B8(
        entries, table->mCount, sizeof(LookupEntry), hash, &key);
    if (index < 0)
        return -1;
    return static_cast<s16>(entries[index].value);
}
