typedef unsigned int u32;
typedef unsigned char u8;
extern const char ro_006F0248[];
struct Item_0010D3B0 { u32 a, b, c, d; Item_0010D3B0(); };
struct Pair { float y, z; Pair(float a, float b) : y(a), z(b) {} };
struct V3 { float x; Pair yz; V3(float a, float b, float c) : x(a), yz(b, c) {} };
struct Obj {
    const char* vptr; u32 zero;
    Item_0010D3B0 items[4];
    V3 v; u8 d, e;
    Obj();
};
Obj::Obj() : vptr(ro_006F0248), zero(0), v(1.0f, 1.0f, 0.0f), d(0), e(1) {}
