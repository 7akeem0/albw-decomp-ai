typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;

struct StartupState {
    u8 initialized;
    u8 field1;
    u8 field2;
    u8 field3;
    s8 deviceValue;
    u8 field5;
};

struct Device {
    u8 pad0[0xc0];
    s8 fieldC0;
};

struct Subsystem {
    u8 pad[4];
};

extern StartupState data_00714A40;
extern Subsystem data_007A06F0;
extern Subsystem data_007A06A0;
extern Subsystem data_007A1CF0;

extern "C" u32 func_00104800();
extern "C" u32 func_003DE544(Subsystem* subsystem, u32 value);
extern "C" void func_003DCBF8(Subsystem* subsystem, s8 value);
extern "C" void func_0010DE90(Subsystem* subsystem);
extern "C" u32 func_003DC8F0(Subsystem* subsystem);
extern "C" u32 func_003DC2E4();
extern "C" void func_003DD78C(u32 value);
extern "C" void func_003D2C00(void* a, void* b, void* c);
extern "C" void func_003DE294();
extern "C" void func_003DFCC8();
extern "C" void func_003DE2E0();

extern "C" u32 func_003DBB7C()
{
    if (data_00714A40.initialized != 0)
        return 0x0820abf9u;

    u32 status = func_00104800();
    u32 failed = status >> 31;
    if (failed)
        return status;

    status = func_003DE544(&data_007A06F0, 0);
    failed = status >> 31;
    if (failed)
        return status;

    Device* device = reinterpret_cast<Device*>(0x1ff81000);
    data_00714A40.deviceValue = device->fieldC0;
    func_003DCBF8(&data_007A06A0, data_00714A40.deviceValue);
    func_0010DE90(&data_007A1CF0);
    func_003DC8F0(&data_007A06A0);
    func_003DD78C(func_003DC2E4());
    func_003D2C00(reinterpret_cast<void*>(func_003DE2E0),
                  reinterpret_cast<void*>(func_003DFCC8),
                  reinterpret_cast<void*>(func_003DE294));

    data_00714A40.field1 = 0;
    data_00714A40.field2 = 0;
    data_00714A40.field3 = 0;
    data_00714A40.field5 = 1;
    data_00714A40.initialized = 1;
    return 0;
}
