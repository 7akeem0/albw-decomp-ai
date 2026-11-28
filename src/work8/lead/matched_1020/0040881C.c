typedef struct { char prefix[0x20]; unsigned value; } Entry;
void func_0040881C(Entry *const *slot)
{
    Entry *entry = *slot;
    if (entry)
        entry->value = 0;
}
