struct Listener { virtual void update(float) = 0; };
struct Node { Node *prev, *next; };
struct Fade;
struct Iterator {
    Fade* value; int offset;
    Iterator(Node* n,int o) : value((Fade*)((char*)n-o)),offset(o) {}
    bool operator!=(const Iterator& b) const {return value!=b.value;}
    void operator++() {Node* n=(Node*)((char*)value+offset); value=(Fade*)((char*)n->next-offset);}
};
struct Children {
    Node root; unsigned count; int offset;
    Iterator begin() {return Iterator(root.next,offset);}
    Iterator end() {Node* sentinel=&root; return Iterator(sentinel,offset);}
};
struct Fade {
    virtual void func_0048F288();
    float value, end, delta;
    unsigned remaining;
    Listener* listener;
    Node link; Children children;
};
void Fade::func_0048F288() {
    if (remaining) {
        if (--remaining) value -= delta;
        else { value = end; delta = 0.0f; }
        if (listener) listener->update(value);
    }
    if (children.count) {
        for (Iterator it=children.begin(); it!=children.end(); ++it)
            it.value->Fade::func_0048F288();
    }
}