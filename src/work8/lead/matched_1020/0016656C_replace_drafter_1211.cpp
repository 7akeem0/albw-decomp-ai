struct Page;
struct PtrArrayBase {
    int mPtrNum, mPtrNumMax;
    void** mPtrs;
    int lookup(const void* const& item) const {
        for (int i = 0; i < mPtrNum; ++i)
            if (mPtrs[i] == item)
                return i;
        return -1;
    }
    void append(void* const& item) {
        if (mPtrNum < mPtrNumMax) {
            mPtrs[mPtrNum] = item;
            ++mPtrNum;
        }
    }
};
template<class T> struct PtrArray : PtrArrayBase {
    int indexOf(const T* const& p) const { return lookup(p); }
    void pushBack(T* const& p) { append(p); }
};
struct TouchManager {
    char pad[0x18];
    PtrArray<Page> pages;
    void func_0016656C(Page*);
};
void TouchManager::func_0016656C(Page* page)
{
    if (pages.indexOf(page) < 0)
        pages.pushBack(page);
}
