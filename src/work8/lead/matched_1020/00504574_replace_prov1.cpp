typedef unsigned char u8;

namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}

struct MemC { u8 pad[0x54]; ~MemC(); };

struct Single50 {
    class OwnerDisposer;
    static Single50* sOwner;
    static OwnerDisposer* sOwnerDisposer;
    u8 pad[0x65c];
    MemC m;
};

class Single50::OwnerDisposer : public eng::IDisposer {
public:
    virtual ~OwnerDisposer();
};

Single50* Single50::sOwner = 0;
Single50::OwnerDisposer* Single50::sOwnerDisposer = 0;

Single50::OwnerDisposer::~OwnerDisposer() {
    if (this == sOwnerDisposer) {
        sOwnerDisposer = 0;
        sOwner->~Single50();
        sOwner = 0;
    }
}
