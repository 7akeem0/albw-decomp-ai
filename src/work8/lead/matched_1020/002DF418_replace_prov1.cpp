namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}
struct Single260DFC {
    class OwnerDisposer;
    static Single260DFC*sOwner;
    static OwnerDisposer*sOwnerDisposer;
};
class Single260DFC::OwnerDisposer : public eng::IDisposer {public:virtual ~OwnerDisposer();};
Single260DFC*Single260DFC::sOwner=0;
Single260DFC::OwnerDisposer*Single260DFC::sOwnerDisposer=0;
Single260DFC::OwnerDisposer::~OwnerDisposer(){if(this==sOwnerDisposer){sOwnerDisposer=0;sOwner->~Single260DFC();sOwner=0;}}
