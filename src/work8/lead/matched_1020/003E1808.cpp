// Static object destruction callback registered for 20-byte records at 005936CC.
struct StaticRecord {
    virtual void dispatch();
    unsigned fields[4];
};
void destroyStaticRecord(StaticRecord *record)
{
    record->~StaticRecord();
}
