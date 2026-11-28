typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;

extern u8 ro_006EE364;
extern u8 ro_006F54BC;
void func_0010F1F8(void* node);
void* func_004A1520(void* disp);
void* func_002BEA00(void* p);

struct Obj502F8C {
    u8* vptr0;
    u8 p4[0x2f8 - 4];
};

extern "C" void* func_00502F8C(Obj502F8C* self) {
    self->vptr0 = &ro_006EE364;
    u8* d = (u8*)self + 0x2f8;
    *(u8**)((u8*)self + 0x2f8) = &ro_006F54BC;
    if (d[0x38]) {
        void* list = *(void**)(d + 0x1c);
        u8* node = d + 0x10;
        if (list) {
            *(void**)(node + 0xc) = 0;
            func_0010F1F8(node);
            ((s32*)list)[2] -= 1;
        }
        d[0x38] = 0;
    }
    return func_002BEA00((u8*)func_004A1520(d) - 0x2f8);
}
