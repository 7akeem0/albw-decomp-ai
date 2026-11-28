typedef float f32;
extern "C" void func_001E3134(void*);
extern "C" void func_001DBE44(void*, f32*, int);
extern "C" void func_0029BD88(void*, void*);
extern "C" void func_004CDA94(void*, void*);
extern "C" void func_0029B9CC(void*);
extern void* data_0070FB60;
extern void* data_0070B728;
struct V3 { f32 x, y, z; };
void func_0029B930(void* self) {
    func_001E3134(self);
    V3 v;
    v.x = 1000.0f;
    v.y = 1000.0f;
    v.z = 1000.0f;
    func_001DBE44(data_0070FB60, &v.x, 0);
    func_0029BD88(*(void**)((char*)self + 0x138), (char*)self + 0xe0);
    func_004CDA94(data_0070B728, (char*)self + 0xfc);
    func_0029B9CC(self);
}
