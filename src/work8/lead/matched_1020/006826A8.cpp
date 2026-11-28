struct Item { char prefix[0x7c]; float key; };
extern "C" int func_006826A8(const Item *a, const Item *b)
{
    return a->key > b->key ? 1 : a->key < b->key ? -1 : 0;
}
