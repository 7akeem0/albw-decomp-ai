typedef unsigned char u8;

namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}

struct MemB { u8 pad[0x54]; ~MemB(); };

struct Single99 {
    class OwnerDisposer;
    static Single99* sOwner;
    static OwnerDisposer* sOwnerDisposer;
    u8 pad[0xbf50];
    MemB m;
};

class Single99::OwnerDisposer : public eng::IDisposer {
public:
    virtual ~OwnerDisposer();
};

Single99* Single99::sOwner = 0;
Single99::OwnerDisposer* Single99::sOwnerDisposer = 0;

Single99::OwnerDisposer::~OwnerDisposer() {
    if (this == sOwnerDisposer) {
        sOwnerDisposer = 0;
        sOwner->~Single99();
        sOwner = 0;
    }
}
