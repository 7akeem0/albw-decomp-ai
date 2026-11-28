typedef struct {
    unsigned reserved;
    const unsigned short *parents;
    unsigned count;
} Hierarchy;

int func_0011F6B4(const Hierarchy *h, unsigned index, unsigned ancestor)
{
    if (index == ancestor)
        return 1;
    index = h->parents[index];
    if (index >= h->count)
        return 0;
    return func_0011F6B4(h, index, ancestor);
}
