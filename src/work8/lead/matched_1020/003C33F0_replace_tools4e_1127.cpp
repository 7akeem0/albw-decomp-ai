#ifndef ASTRA_THREE_RECORDS_H
#define ASTRA_THREE_RECORDS_H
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

struct Record_003C3390 {
    unsigned field00, current, initial, field0c, field10, field14;
    float firstWeight, secondWeight;
    bool active;
    Record_003C3390();
};

struct RecordSet_003C34C8 {
    FixedArray<Record_003C3390, 3> records;
    RecordSet_003C34C8();
    void func_003C33F0();
    void func_003C3428(unsigned index, const unsigned& initial, const unsigned& value0c,
                       const unsigned& value10, const unsigned& value14,
                       float firstWeight, float secondWeight);
};
#endif

void RecordSet_003C34C8::func_003C33F0() {
    for (int i = 0; i < 3; ++i)
        records[i].current = records[i].initial;
}
