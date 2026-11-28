#ifndef ASTRA_PANEL_CHILDREN_H
#define ASTRA_PANEL_CHILDREN_H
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

struct SelectionFlags {
    unsigned short bits;
    void set(unsigned short mask) { bits |= mask; }
    void reset(unsigned short mask) { bits &= ~mask; }
    void change(unsigned short mask, bool enabled);
};
void SelectionFlags::change(unsigned short mask, bool enabled) {
    if (enabled) bits |= mask;
    else bits &= ~mask;
}
struct ChildFlags {
    unsigned char prefix[0x16];
    SelectionFlags flags;
};
struct ChildControl {
    unsigned char prefix[0x14];
    ChildFlags* state;
    unsigned char gap18[0x84 - 0x18];
    bool flag84;
    unsigned char gap85[0xb5 - 0x85];
    bool suspended;
};
struct PanelControl {
    void func_002BF3B0();
    void func_002BEE80();
};
struct PanelChildren {
    unsigned char prefix[0x108];
    FixedArray<ChildControl*, 4> children;
    unsigned field118;
    PanelControl* first;
    PanelControl* second;
    unsigned char gap124[0x44c - 0x124];
    bool suspended;
    void func_002BF358();
    void func_0046769C();
};
#endif

void PanelChildren::func_0046769C() {
    suspended = false;
    for (int i = 0; i < 4; ++i) {
        ChildControl* child = children[i];
        child->suspended = false;
        if (!child->flag84)
            child->state->flags.change(0x40, true);
    }
    first->func_002BEE80();
    second->func_002BEE80();
}
