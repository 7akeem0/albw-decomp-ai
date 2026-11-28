

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef unsigned long long u64;
extern "C" void func_0010C0C0(void*);
extern "C" void func_0010C160(void*);
extern "C" void func_003DFDD8(u32, void*);
extern "C" void func_003E02D0(u32, void*);

extern "C" void func_003DCAB0(char* self, u32 idx, char* p) {
    char* q = self + 0x44;
    char * q_c29 = q;
    func_0010C0C0(q_c29);
    u32 buf[5];
    buf[0] = (u32)p;
    buf[1] = (u32)(p + 0x280);
    buf[2] = (u32)(p + 0x500);
    buf[3] = (u32)(p + 0x780);
    char* e = self + idx * 8;
    if (*(u32*)(e + 0x34)) func_003DFDD8(*(u32*)(e + 0x34), buf);
    else if (*(u32*)(e + 0x38)) func_003E02D0(*(u32*)(e + 0x38), buf);
    char * q_c11 = q;
    func_0010C160(q_c11);
}
