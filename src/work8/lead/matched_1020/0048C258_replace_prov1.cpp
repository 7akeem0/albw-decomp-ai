// 0048C258: two-way bubble sort of a pointer array with a compare callback (clean-room from the disassembly).
// Object: count at +0, item pointer array at +8. Each pass shrinks the range to the last swap position.
struct PtrArray0048C258 {
    int count;
    int capacity;
    void** items;
    typedef int (*Compare)(const void*, const void*);
    void sort(Compare cmp);
};

void PtrArray0048C258::sort(Compare cmp)
{
    void** p = items;
    if (count <= 1)
        return;
    int lo = 0;
    int hi = count - 1;
    for (;;) {
        int last = lo;
        for (int i = lo; i < hi; i++) {
            if (cmp(p[i], p[i + 1]) > 0) {
                void* t = p[i + 1];
                p[i + 1] = p[i];
                p[i] = t;
                last = i;
            }
        }
        hi = last;
        if (lo == hi)
            break;
        for (int i = hi; i > lo; i--) {
            if (cmp(p[i], p[i - 1]) < 0) {
                void* t = p[i - 1];
                p[i - 1] = p[i];
                p[i] = t;
                last = i;
            }
        }
        lo = last;
        if (lo == hi)
            break;
    }
}
