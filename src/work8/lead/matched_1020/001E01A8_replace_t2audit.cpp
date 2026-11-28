struct ModelHolder;

class SndObj {
public:
    char pad00[0x24];
    ModelHolder* mHolder;
    char pad28[0x10C - 0x28];
    signed char m10C;

    void func_001E01A8(unsigned value);
};

void func_0048BCBC(ModelHolder* holder, unsigned value);

void SndObj::func_001E01A8(unsigned value)
{
    func_0048BCBC(mHolder, value);
    m10C = 1;
}
