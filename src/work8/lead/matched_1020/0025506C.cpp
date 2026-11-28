// The array finalizer at 00119A8C walks 176 elements in reverse, with stride 24.
struct TableEntry {
    unsigned fields[6];
};
void destroyTableEntry(TableEntry *entry)
{
    entry->~TableEntry();
}
