namespace eng {
struct IDisposer {
    virtual ~IDisposer();
};
}
struct Obj28D5: eng::IDisposer {virtual ~Obj28D5(); void finish(){} };
Obj28D5::~Obj28D5(){finish();}
