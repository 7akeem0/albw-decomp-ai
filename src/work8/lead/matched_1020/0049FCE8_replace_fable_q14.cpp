// One translation unit: intrusive tree node (0049FB60..0049FD3C), functions in address order.
// No attribute keeps unlink() out of line: its five real call sites in this file do.
struct Node {
    Node* owner;
    Node* child;
    Node* next;
    Node* prev;
    void clearLinks() { prev = 0; next = 0; child = 0; owner = 0; }
};

void func_0049FB60(Node* n) {
    if (n->prev) {
        n->prev->next = n->next;
        if (n->next) {
            n->next->prev = n->prev;
            n->next = 0;
        }
        n->prev = 0;
        n->owner = 0;
    } else {
        if (n->owner) {
            n->owner->child = n->next;
            n->owner = 0;
        }
        if (n->next) {
            n->next->prev = n->prev;
            n->next = 0;
        }
    }
}

void func_0049FBC4(Node* self, Node* n) {
    func_0049FB60(n);
    Node* p = self->child;
    if (p == 0) {
        self->child = n;
        n->owner = self;
        return;
    }
    func_0049FB60(n);
    while (p->next != 0) p = p->next;
    p->next = n;
    n->prev = p;
    n->owner = p->owner;
}

void func_0049FC24(Node* l, Node* n) {
    func_0049FB60(n);
    if (l->child == 0) {
        l->child = n;
        n->owner = l;
    } else {
        n->next = l->child;
        l->child->prev = n;
        l->child = n;
        n->owner = l;
    }
}

void func_0049FC64(Node* last, Node* node) {
    func_0049FB60(node);
    while (last->next)
        last = last->next;
    last->next = node;
    node->prev = last;
    node->owner = last->owner;
}

void func_0049FCA8(Node* n) {
    for (Node* p = n->child; p; ) {
        Node* cur = p;
        p = p->next;
        func_0049FCA8(cur);
        cur->clearLinks();
    }
}

void func_0049FCE8(Node* n) {
    func_0049FB60(n);
    func_0049FCA8(n);
    n->clearLinks();
}
