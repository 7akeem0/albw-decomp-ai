struct Node { Node* next; Node* prev; };
struct List { Node root; };
struct Item {
    virtual void slot00();
    unsigned char prefix[0xfc - 4];
    Node node;
};

namespace {
struct Iter {
    Node* p;
    Iter(Node* n) : p(n) {}
    bool operator!=(const Iter&) const;
    Iter operator++(int) {
        Iter old = *this;
        p = p->next;
        return old;
    }
};

bool Iter::operator!=(const Iter& other) const { return p != other.p; }
}

extern "C" void func_0040DA3C(Item*, bool, int);
struct Group {
    int pad0;
    List mList;
    void func_00407AF4(bool reverse, int frames);
};

void Group::func_00407AF4(bool reverse, int frames) {
    Iter n(mList.root.next);
    if (!(n != Iter(&mList.root)))
        return;
    do {
        Iter cur = n++;
        func_0040DA3C((Item*)((unsigned char*)cur.p - 0xfc), reverse, frames);
    } while (n != Iter(&mList.root));
}
