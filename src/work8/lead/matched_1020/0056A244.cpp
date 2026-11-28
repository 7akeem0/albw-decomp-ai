struct BlockReference {
    unsigned short type;
    unsigned short field02;
    int offset;                         // In bytes from the beginning of the file.
    unsigned int field08;
};

struct FileHeader {
    unsigned int signature;
    unsigned char field04[4];
    unsigned int version;
    unsigned char field0c[4];
    unsigned short count;
    unsigned short field12;

    const BlockReference* table() const {
        return reinterpret_cast<const BlockReference*>(this + 1);
    }
};

struct DirectoryView {
    int count;
    const BlockReference* refs;

    const BlockReference* lookup(unsigned short type) const {
        const BlockReference* found = 0;
        for (int i = 0; i < count; ++i) {
            if (refs[i].type == type) {
                found = &refs[i];
                break;
            }
        }
        return found;
    }
};

inline const void* findBlock(const FileHeader* file, unsigned short type,
                             const DirectoryView& view)
{
    const void* block = 0;
    const BlockReference* ref = view.lookup(type);
    if (ref && ref->offset)
        block = ref->offset + reinterpret_cast<const char*>(file);
    return block;
}

extern "C" const void* func_0056A244(const FileHeader* file)
{
    const DirectoryView view = { file->count, file->table() };
    return findBlock(file, 0x6800, view);
}
