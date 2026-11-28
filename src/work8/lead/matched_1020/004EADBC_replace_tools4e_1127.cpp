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

struct ValueSource { int func_0041E1C4(); };
struct SlotOwner {
    unsigned char prefix[0x144];
    ValueSource* source;
};
struct SlotValues {
    unsigned char prefix[0x10];
    FixedArray<int, 4> values;
    unsigned field20;
    SlotOwner* owner;
    void func_004EADBC(int index);
};

void SlotValues::func_004EADBC(int index) {
    if (static_cast<unsigned>(index) >= 4)
        return;
    if (values[index] > 0)
        return;
    values[index] = owner->source->func_0041E1C4();
    for (int i = index + 1; i < 4; ++i)
        values[i] = -1;
}
