typedef unsigned int u32;

struct ResourceTable {
    struct Entry {
        u32 key;
        u32 offset;
    };

    u32 size;


    const Entry* records() const
    {
        return reinterpret_cast<const Entry*>(this + 1);
    }

    const u32* resolve(u32 index) const
    {
        return reinterpret_cast<const u32*>(reinterpret_cast<const char*>(this) + records()[index].offset);
    }

    const u32* lookup(u32 index) const
    {
        if (index >= size)
            return 0;
        return resolve(index);
    }
};

struct ResourceArchive {
    u32 signature;
    u32 actorOffset;
    u32 actorInfo;
    u32 aliasOffset;
    u32 aliasInfo;
    u32 objectOffset;
    u32 objectInfo;
    u32 effectOffset;
    u32 effectInfo;
    u32 eventOffset;

    const ResourceTable& table(u32 offset) const
    {
        return *reinterpret_cast<const ResourceTable*>(reinterpret_cast<const char*>(this) + offset);
    }

    const u32* findAlias(u32 handle) const
    {
        if ((handle >> 24) != 2)
            return 0;
        const u32 index = handle & 0xFFFFFF;
        const ResourceTable* aliases = &table(aliasOffset);
        if (index < aliases->size)
            return aliases->resolve(index);
        return 0;
    }

    template <u32 Type>
    const u32* find(u32 handle, u32 ResourceArchive::* offset) const
    {
        if ((handle >> 24) != Type)
            return 0;
        return table(this->*offset).lookup(handle & 0xFFFFFF);
    }
};

extern "C" u32 func_0056AFD8(const ResourceArchive* archive, u32 handle)
{
    u32 value = 0xFFFFFFFFu;
    switch (handle >> 24) {
    case 1:
        if (const u32* resource = archive->find<1>(handle, &ResourceArchive::actorOffset))
            value = *resource;
        break;
    case 3:
        if (const u32* resource = archive->find<3>(handle, &ResourceArchive::objectOffset))
            value = *resource;
        break;
    case 5:
        if (const u32* resource = archive->find<5>(handle, &ResourceArchive::effectOffset))
            value = *resource;
        break;
    case 6:
        if (const u32* resource = archive->find<6>(handle, &ResourceArchive::eventOffset))
            value = *resource;
        break;
    case 2:
        if (const u32* alias = archive->findAlias(handle)) {
            if (const u32* resource = archive->find<1>(*alias, &ResourceArchive::actorOffset))
                value = *resource;
        }
        break;
    }
    return value;
}
