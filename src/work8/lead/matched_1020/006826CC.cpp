struct Item {
    char prefix[0x90];
    float x, y;
};

extern "C" int func_006826CC(const Item *a, const Item *b)
{
    if (a->y < b->y) {
    positive:
        return 1;
    }
    if (a->y > b->y) {
    negative:
        return -1;
    }
    if (a->x > b->x) goto positive;
    if (a->x < b->x) goto negative;
    return 0;
}
