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
struct Actor;
struct ActorSet {
    unsigned char prefix[0x49c];
    short count;
    unsigned char gap49e[0x4ac - 0x49e];
    FixedArray<Actor*, 16> actors;
    void func_00145A30(Actor* actor);
};
void ActorSet::func_00145A30(Actor* actor) {
    for (int i = 0; i < count; ++i) {
        if (actors[i] == actor) {
            for (; i < count - 1; ++i)
                actors[i] = actors[i + 1];
            --count;
            return;
        }
    }
}
