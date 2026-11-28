typedef unsigned char u8; typedef signed char s8; typedef unsigned int u32; typedef signed int s32;
namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}
struct Elem { char pad[0x5c1c]; ~Elem(); };
struct ElemArr { Elem a[2]; ~ElemArr(); };
struct Mem1C { char pad[0x1c]; };
void func_0049116C(void* p);
struct Single {
    char pad0[0x10];
    ElemArr m10;
    char pad1[0xb8cc - 0x10 - 2 * 0x5c1c];
    Mem1C mb8cc;
    Mem1C mb8e8;
    ~Single();
    class OwnerDisposer;
    static Single* sOwner;
    static OwnerDisposer* sOwnerDisposer;
};
class Single::OwnerDisposer : public eng::IDisposer {
public:
    virtual ~OwnerDisposer();
};
Single* Single::sOwner = 0;
Single::OwnerDisposer* Single::sOwnerDisposer = 0;
ElemArr::~ElemArr() {}
Single::~Single() {
    func_0049116C(&mb8e8);
    func_0049116C(&mb8cc);
}
Single::OwnerDisposer::~OwnerDisposer() {
    if (this == sOwnerDisposer) {
        sOwnerDisposer = 0;
        sOwner->~Single();
        sOwner = 0;
    }
}
