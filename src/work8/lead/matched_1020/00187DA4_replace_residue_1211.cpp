typedef signed char s8;
typedef unsigned int u32;

#pragma diag_suppress 1,68,111,120,129,144,147,167,174,177,186,191,513,550,940,1293,1295,1296,230,2523
#pragma diag_warning 188

struct V3
{
    u32 x;
    u32 y;
    u32 z;
};

struct C
{
    unsigned char pad0[0x368];
    V3 oldPosition;
    unsigned char pad374[0x3d0 - 0x374];
    V3 position;
    unsigned char pad3dc[0x500 - 0x3dc];
    s8 mode;
    void update(int arg);
};

extern u32 data_0070FB60;
extern "C" int func_00556D48(u32 manager);
extern "C" int func_00556D7C(u32 manager);
extern "C" int func_00556DC0(u32 manager);
extern "C" int func_00556D04(u32 manager);
extern "C" void func_00188824(C* self);
extern "C" void func_00187714(C* self);
extern "C" void func_00187C38(C* self);
extern "C" void func_00187490(C* self);
extern "C" void func_00189040(C* self);
extern "C" void func_001E47F4(C* self, int arg);
static void copyPosition(V3* output, const V3* input)
{
    *output = *input;
}

void C::update(int arg)
{
    if (arg == 0)
    {
        if (func_00556D48(data_0070FB60) || func_00556D7C(data_0070FB60) ||
            func_00556DC0(data_0070FB60) || func_00556D04(data_0070FB60))
        {
            copyPosition(&oldPosition, &position);
            if (mode == 3)
                func_00188824(this);
            else if (mode == 2)
                func_00187714(this);
            else
                func_00187C38(this);
            func_00187490(this);
            func_00189040(this);
        }
    }
    func_001E47F4(this, arg);
}
