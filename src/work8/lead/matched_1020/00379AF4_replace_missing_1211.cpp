typedef unsigned int u32;
typedef int s32;

struct ListNode { ListNode* prev; ListNode* next; };

struct Cursor {
    char* obj;
    s32 offset;
    bool operator!=(const Cursor& o) const { return obj != o.obj; }
    void next() { obj = (char*)((ListNode*)(obj + offset))->next - offset; }
};

struct OffsetList {
    ListNode root;
    u32 count;
    s32 offset;
    Cursor begin() { Cursor c; c.obj = (char*)root.next - offset; c.offset = offset; return c; }
    Cursor end() { Cursor c; c.obj = (char*)&root - offset; c.offset = offset; return c; }
};

struct Item { char pad0[0x28]; u32 key; };
struct Holder { char pad0[0x24]; OffsetList list; };

extern "C" Item* func_00379AF4(Holder* self, u32 key) {
    if (self->list.count != 0) {
        for (Cursor it = self->list.begin(), e = self->list.end(); it != e; it.next()) {
            if (((Item*)it.obj)->key == key) return (Item*)it.obj;
        }
    }
    return 0;
}
