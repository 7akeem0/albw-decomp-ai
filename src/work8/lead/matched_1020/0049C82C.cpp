typedef unsigned long long Address;

static inline int byteDistance(const void *left, const void *right)
{
    return static_cast<int>(reinterpret_cast<Address>(left) - reinterpret_cast<Address>(right));
}

extern "C" int func_0049C82C(const void *left, const void *right)
{
    return byteDistance(left, right) >= 0 ? 1 : -1;
}
