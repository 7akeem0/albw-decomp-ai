struct Node {
    char prefix[0xd];
    unsigned char first, second;
    char gap[0x84 - 0xf];
    int pending;
    bool idle() const { return first == 0 && second == 0; }
    bool ready() const { return first == 3 && second == 3; }
};
extern "C" void func_0012C718(Node*);
template <int N> struct Bank {
    Node* nodes[N];
    Node*& operator[](unsigned i) { if (i < N) return nodes[i]; return nodes[0]; }
};
struct Group : Node {
    char gap88[0xec - 0x88];
    Bank<13> primary, secondary;
    char gap154[0x198 - 0x154];
    Bank<2> last;
    char gap1a0[0x14];
    int mode;
};
extern "C" void func_00439AA8(Group* group) {
    bool done = true;
    if (group->mode == -1) {
        for (int i = 0; i < 13; ++i) {
            if (!group->primary[i]->idle()) {
                if (group->primary[i]->ready()) func_0012C718(group->primary[i]);
                done = false;
            } else if (group->primary[i]->pending > -1) {
                group->primary[i]->pending = -1;
            }
        }
    } else {
        for (int i = 0; i < 13; ++i) {
            if (!group->secondary[i]->idle()) {
                if (group->secondary[i]->ready()) func_0012C718(group->secondary[i]);
                done = false;
            }
        }
    }
    for (int i = 0; i < 2; ++i) {
        if (!group->last[i]->idle()) {
            if (group->last[i]->ready()) func_0012C718(group->last[i]);
            done = false;
        }
    }
    if (done) func_0012C718(group);
}
