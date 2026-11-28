typedef unsigned char u8;

class Obj_ct00415750_dt004157F0 {
public:
    Obj_ct00415750_dt004157F0();
    ~Obj_ct00415750_dt004157F0();

private:
    u8 storage[0x1a0];
};

Obj_ct00415750_dt004157F0* func_00414FF0()
{
    static Obj_ct00415750_dt004157F0 instance;
    return &instance;
}
