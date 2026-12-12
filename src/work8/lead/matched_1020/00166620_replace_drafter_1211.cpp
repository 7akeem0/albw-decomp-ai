struct Page;
struct PtrArray {
    int mPtrNum, mPtrNumMax;
    Page** mPtrs;

    int indexOf(const Page* page) const {
        for (int i = 0; i < mPtrNum; ++i)
            if (mPtrs[i] == page)
                return i;
        return -1;
    }
    Page* at(int i) const {
        return (unsigned)i < (unsigned)mPtrNum ? mPtrs[i] : 0;
    }
    void func_0048C320(int index, int count);
};

struct TouchManager {
    char pad[0x18];
    PtrArray pages;
    char pad24[0xA4 - 0x24];
    bool enabled, resetRequested;
    void func_00166620(Page*);
};

void TouchManager::func_00166620(Page* page)
{
    int index = pages.indexOf(page);
    if (index < 0)
        return;
    if (pages.at(pages.mPtrNum - 1) == page)
        resetRequested = true;
    pages.func_0048C320(index, 1);
}
