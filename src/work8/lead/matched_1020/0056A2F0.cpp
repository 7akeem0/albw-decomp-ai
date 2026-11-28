struct TaggedEntry {
    unsigned short tag, reserved;
    int offset;
};
struct TaggedTable {
    unsigned count;
    const TaggedEntry* entries() const {
        return reinterpret_cast<const TaggedEntry*>(this + 1);
    }
};
struct Resource {
    char prefix[0x14];
    int tableOffset;
};

void* findTagged(TaggedTable* table, unsigned index, unsigned tag) {
    if (index < table->count) {
        if (table->entries()[index].tag == tag)
            return reinterpret_cast<char*>(table) + table->entries()[index].offset;
    }
    return 0;
}

void* func_0056A2F0(Resource* resource, unsigned index) {
    char* base = reinterpret_cast<char*>(resource);
    TaggedTable* table = reinterpret_cast<TaggedTable*>(base + resource->tableOffset);
    return findTagged(table, index, 0x4902);
}
