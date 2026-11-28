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

struct Hit {
    bool func_005438D8(const float*);
};
struct Button {
    char pad00[0x14];
    Hit* hit;
    char pad18[0xf7-0x18];
    bool enabled;
};
struct Manager {
    char pad00[0x10];
    float position[2];
    bool func_00522958();
};
extern Manager* data_0070B850;

struct State { void func_0066E7A0(int); };
struct Cursor { char pad00[0x98]; signed char style; };
struct Panel {
    char pad00[0xf0];
    State state;
    char padf1[0x168-0xf1];
    FixedArray<Button*,20> items;
    char pad1b8[0x1f4-0x1b8];
    Button* left;
    Button* right;
    char pad1fc[0x214-0x1fc];
    Cursor* cursor;
    char pad218[0x308-0x218];
    signed char current;

    void func_00479548(int);
    bool func_00579CEC();
    void func_00477CE4(bool);
    void func_0047B87C();
};

void Panel::func_0047B87C() {
    bool changed = false;
    if (data_0070B850->func_00522958()) {
        int hover = -1;
        if (left->enabled && left->hit->func_005438D8(data_0070B850->position)) {
            hover = 20;
        } else if (right->enabled && right->hit->func_005438D8(data_0070B850->position)) {
            hover = 21;
        } else {
            for (int i = 0; i < 20; ++i) {
                if (items[i]->hit->func_005438D8(data_0070B850->position)) {
                    hover = i;
                    break;
                }
            }
        }
        if (current != hover) {
            func_00479548(hover);
            changed = true;
            current = hover;
            if (func_00579CEC()) {
                if (hover == 21) {
                    if (cursor->style != 5) cursor->style = 5;
                } else if (cursor->style != 4) {
                    cursor->style = 4;
                }
            }
        }
    } else if (current == 20 || current == 21) {
        state.func_0066E7A0(3);
    } else {
        state.func_0066E7A0(2);
    }
    func_00477CE4(changed);
}
