typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

struct Visitor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void visit(s32 arg);
};

struct Source {
    virtual Visitor* visitor();
};

struct Item;
void func_004A7020(Item* item, s32 arg);

struct ListNode {
    ListNode* prev;
    ListNode* next;
};

struct OffsetList {
    ListNode startEnd;
    s32 count;
    s32 offset;

    struct Iterator {
        Item* obj;
        s32 offset;
        ListNode* node() const { return (ListNode*)((u8*)obj + offset); }
        void next() { obj = (Item*)((u8*)node()->next - offset); }
        bool operator!=(const Iterator& o) const { return obj != o.obj; }
    };
    Iterator begin() {
        Iterator it;
        it.offset = offset;
        it.obj = (Item*)((u8*)startEnd.next - offset);
        return it;
    }
    Iterator end() {
        Iterator it;
        it.offset = offset;
        it.obj = (Item*)((u8*)&startEnd - offset);
        return it;
    }
};

struct Walker {
    char pad0[0x10];
    Source* source;
    char pad14[0x38 - 0x14];
    u8 delegated;
    char pad39[0x3c - 0x39];
    OffsetList items;
    void func_004A6710(s32 arg);
};

void Walker::func_004A6710(s32 arg)
{
    if (delegated) {
        source->visitor()->visit(arg);
        return;
    }
    for (OffsetList::Iterator it = items.begin(); it != items.end(); it.next()) {
        func_004A7020(it.obj, arg);
    }
}
