typedef unsigned char u8;

namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}

struct MemE { u8 pad[0x54]; ~MemE(); };
struct MemD { u8 pad[0x2c]; ~MemD(); };
struct MemB { u8 pad[0x54]; ~MemB(); };

struct Single3C {
    class OwnerDisposer;
    static Single3C* sOwner;
    static OwnerDisposer* sOwnerDisposer;
    u8 padA[0x54];
    MemE m54;
    u8 padB[0x48];
    MemD mf0;
    u8 padC[4];
    MemB m120;
};

class Single3C::OwnerDisposer : public eng::IDisposer {
public:
    virtual ~OwnerDisposer();
};

Single3C* Single3C::sOwner = 0;
Single3C::OwnerDisposer* Single3C::sOwnerDisposer = 0;

Single3C::OwnerDisposer::~OwnerDisposer() {
    if (this == sOwnerDisposer) {
        sOwnerDisposer = 0;
        sOwner->~Single3C();
        sOwner = 0;
    }
}
