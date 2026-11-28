typedef unsigned char u8; typedef signed char s8; typedef unsigned int u32; typedef signed int s32;
namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}
struct Mem30 { ~Mem30(); };
struct Single {
    char pad[0x30];
    Mem30 m30;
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
Single::OwnerDisposer::~OwnerDisposer() {
    if (this == sOwnerDisposer) {
        sOwnerDisposer = 0;
        sOwner->~Single();
        sOwner = 0;
    }
}
