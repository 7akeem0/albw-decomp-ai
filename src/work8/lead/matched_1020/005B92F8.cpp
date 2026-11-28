typedef long long s64;
struct Time64 { s64 v; Time64(s64 x) : v(x) {} };
struct Globals {
    static Time64 low_00714978;
    static Time64 high_00714980;
};
Time64 Globals::high_00714980(0x057407898BFFLL);
Time64 Globals::low_00714978(-3155673600000LL);
s64 usage() { return Globals::low_00714978.v + Globals::high_00714980.v; }
