struct Name_006F5980 {
    virtual ~Name_006F5980() {}
    virtual void assure() const;
    const char* value;
    Name_006F5980(const char* text) : value(text) {}
};
struct Entry { char bytes[0x30]; };
struct Table {
    char reserved[0x14];
    Entry* entries;
};
struct Resource {
    char prefix[0x24];
    Table* table;
    char body[0x104 - 0x28];
    Entry fallback;
    char reserved[0x16b - 0x134];
    bool named;
    unsigned func_00564A78(const Name_006F5980&);
};
struct Primary {
    virtual void primary();
    char storage[0x34 - 4];
};
struct Interface {
    virtual Entry* lookup(const char*);
};
struct Owner : Primary, Interface {
    char reserved[0xd4 - 0x38];
    Resource* resource;
    virtual Entry* lookup(const char*);
};
Entry* Owner::lookup(const char* name)
{
    if (resource) {
        if (!resource->named)
            return &resource->fallback;
        unsigned index = resource->func_00564A78(Name_006F5980(name));
        if (index != 0xffff)
            return &resource->table->entries[index];
    }
    return 0;
}
