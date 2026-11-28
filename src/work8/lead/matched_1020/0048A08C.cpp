struct Item { char pad[0x10]; void* first; void* second; };
struct Registry {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual bool contains(Item*);
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual bool erase(Item*);
    char pad[0x4c-4];
    bool active;
};
extern "C" bool func_0048A08C(Registry* self, Item* item) {
    bool ok = self->active;
    if (ok) {
        if (!item) return false;
        ok = self->contains(item);
        if (ok) {
            ok = self->erase(item);
            if (ok) {
                item->first = 0;
                item->second = 0;
            }
        }
    }
    return ok;
}
