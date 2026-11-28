#ifndef ASTRA_ROUND3_FIXED_ARRAY_H
#define ASTRA_ROUND3_FIXED_ARRAY_H

template<class T, int N>
struct FixedArray {
    T elements[N];

    T& operator[](unsigned index) {
        if (index < N) return elements[index];
        return elements[0];
    }

    void fill(T value) {
        for (int i = 0; i < N; ++i)
            elements[i] = value;
    }
};

#endif

struct Entry;
struct EntryTable {
    unsigned char prefix[0x8c0];
    FixedArray<Entry*, 15> entries;
    unsigned char gap8fc[0xc78 - 0x8fc];
    FixedArray<int, 15> ordinal;
    unsigned count;
    void func_00229F58(unsigned slot);
};

void EntryTable::func_00229F58(unsigned slot) {
    int next = 0;
    entries[slot] = 0;
    --count;
    for (int i = 0; i < 15; ++i) {
        if (entries[i] != 0)
            ordinal[i] = next++;
        else
            ordinal[i] = -1;
    }
}
