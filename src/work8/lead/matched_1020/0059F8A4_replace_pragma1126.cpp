typedef unsigned int u32;
typedef long long s64;
struct Item_00118658 { u32 a, b; Item_00118658(); };

struct ZeroId { s64 value; ZeroId() : value(0) {} };
struct Tail : ZeroId { u32 c; Tail() : c(0) {} };

struct Group {
    Item_00118658 items[20];
    Tail tail;
};
Group bss_007A8108;
