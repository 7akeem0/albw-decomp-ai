namespace RecordOrder {

struct Record {
    char prefix[0x78];
    unsigned long long value;
};

static int compare(const Record& left, const Record& right)
{
    if (left.value < right.value)
        return -1;
    return left.value != right.value ? 1 : 0;
}

extern "C" int func_00429F14(Record* const* left, Record* const* right)
{
    return compare(**left, **right);
}

} // namespace RecordOrder
