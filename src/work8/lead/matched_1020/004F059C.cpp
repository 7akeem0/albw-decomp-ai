struct Random {
    unsigned func_00111A64();
    unsigned range(unsigned n) { return (static_cast<unsigned long long>(func_00111A64()) * n) >> 32; }
};
struct RandomOwner { char gap[0x660]; Random random; };
extern RandomOwner* data_007124F0;
extern const int ro_0069355C;

int f_004F059C(int kind)
{
    const unsigned roll = data_007124F0->random.range(100);
    if (kind == ro_0069355C) {
        if (roll < 10)
            return 0;
        if (roll < 15)
            return 7;
        if (roll < 23)
            return 9;
    } else {
        if (roll < 20)
            return 0;
        if (roll < 30)
            return 7;
    }
    return -1;
}
