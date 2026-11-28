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

struct ActorHandle { unsigned value; };

struct HandleList {
    unsigned char prefix[0x49c];
    short count;
    unsigned char gap49e[0x4ac - 0x49e];
    FixedArray<ActorHandle, 16> handles;
    int func_00520828(ActorHandle* output);
};

int HandleList::func_00520828(ActorHandle* output) {
    if (output) {
        for (int i = 0; i < count; ++i)
            output[i] = handles[i];
    }
    return count;
}
