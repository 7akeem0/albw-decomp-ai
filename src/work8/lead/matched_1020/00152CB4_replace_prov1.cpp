namespace eng {
struct IDisposer {
    virtual ~IDisposer();
    char m04[0x1c];
};
}
struct Mem152{~Mem152();unsigned x;};
struct Obj152:eng::IDisposer{Mem152 member;virtual ~Obj152();};
Obj152::~Obj152(){}
