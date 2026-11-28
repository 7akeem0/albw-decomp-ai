struct ModelHolder;

class SndObj {
public:
    char pad00[0x24];
    ModelHolder* mHolder;
    char pad28[0x10C - 0x28];
    signed char m10C;

    void func_001E05CC(unsigned value);
};

void func_0048BCF4(ModelHolder* holder, unsigned value);

void SndObj::func_001E05CC(unsigned value)
{
    func_0048BCF4(mHolder, value);
    m10C = 0;
}
