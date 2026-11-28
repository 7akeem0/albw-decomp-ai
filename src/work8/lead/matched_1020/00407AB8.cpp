typedef unsigned char u8;
struct Node { Node* next; Node* prev; };
struct List { Node root; };
struct Item { u8 pad[0xfc]; Node node; };
struct Iter { Node* p; Iter(Node* n) : p(n) {} bool operator!=(const Iter&) const; Iter operator++(int) { Iter old = *this; p = p->next; return old; } };
bool Iter::operator!=(const Iter& o) const { return p != o.p; }
void func_001110BC(Item*, int);
struct Group { int pad0; List mList; void forEach(int arg); };
void Group::forEach(int arg) {
    Iter n(mList.root.next);
    if (!(n != Iter(&mList.root)))
        return;
    do {
        Iter cur = n++;
        func_001110BC((Item*)((u8*)cur.p - 0xfc), arg);
    } while (n != Iter(&mList.root));
}
