typedef unsigned int u32;
typedef unsigned char u8;

struct Slots {
    u32 count;
    u32 items[1];
};

struct Lookup {
    int id;
    u32 count;
    u8 found;
};

struct Cursor {
    char data[0x14];
};

struct Node;

extern "C" u32 func_0056CE98(Node*);
extern "C" void* func_00569AB8(Node*, u32, Lookup*);
extern "C" void* func_004134E4(Cursor*, void*, int);
extern "C" u32 func_0056C9A4(Cursor*, u32);
extern "C" void* func_0041343C(Cursor*, u32, void*);

struct Scene {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* resolve(int id);
    char pad04[0x0c];
    Node* node;
    char pad14[0x204];
    Slots* slots;

    void func_00409454(u32 lo, u32 hi);
};

void Scene::func_00409454(u32 lo, u32 hi) {
    if (slots) {
        for (u32 i = 0; i < slots->count; i++) {
            u32 value = slots->items[i];
            if (lo <= value && value <= hi)
                slots->items[i] = 0;
        }
    }
    Node* n = node;
    if (!n)
        return;
    u32 total = func_0056CE98(n);
    for (u32 i = 0; i < total; i++) {
        Lookup lookup;
        lookup.id = -1;
        lookup.found = 0;
        if (!func_00569AB8(n, i | 0x5000000, &lookup))
            continue;
        if (lookup.found) {
        void* target = resolve(lookup.id);
        if (!target)
            continue;
        Cursor cursor;
        func_004134E4(&cursor, target, 1);
        for (u32 j = 0; j < lookup.count; j++) {
            u32 e = func_0056C9A4(&cursor, j);
            if (e && lo <= e && e <= hi)
                func_0041343C(&cursor, j, 0);
        }
        } else { continue; }
    }
}
