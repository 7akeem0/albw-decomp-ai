typedef unsigned int u32;
struct Pair { u32 a, b; };
struct Item { u32 offset; u32 pad; };
struct Table { u32 mCount; u32 pad4; Item mItems[1]; };
struct Holder {
    char pad0[8];
    Table* mTable;
    bool get(Pair* out, u32 idx) const;
};
bool Holder::get(Pair* out, u32 idx) const {
    Table* t = mTable;
    if (t == 0) return false;
    if (idx < t->mCount) {
        Pair* p = (Pair*)((char*)t + t->mItems[idx].offset);
        if (p != 0) { *out = *p; return true; }
    }
    return false;
}
