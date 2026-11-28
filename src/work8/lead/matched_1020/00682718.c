typedef struct { char prefix[0x88]; unsigned char key; } Item;
int func_00682718(const Item *a, const Item *b)
{
    if (a->key > b->key) return 1;
    if (a->key < b->key) return -1;
    return 0;
}
