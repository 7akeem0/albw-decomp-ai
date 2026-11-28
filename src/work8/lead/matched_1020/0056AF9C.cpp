typedef unsigned int Word;
typedef unsigned char Byte;

struct ResourceDirectory {
    Word header;
    Word firstTableOffset;
};

static void* lookup(Byte* table, Word index) {
    if (*reinterpret_cast<const Word*>(table) <= index)
        return 0;
    const Word offset = *reinterpret_cast<const Word*>(table + index * 8 + 8);
    return table + offset;
}

extern "C" void* func_0056AF9C(ResourceDirectory* directory, Word handle) {
    if ((handle >> 24) != 1)
        return 0;
    return lookup(reinterpret_cast<Byte*>(directory) + directory->firstTableOffset,
                  handle & 0x00ffffffu);
}
