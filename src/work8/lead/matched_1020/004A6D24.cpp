typedef unsigned int u32; typedef int s32;
struct Heap;
extern "C" void* _ZnajP4Heapi(u32,Heap*,s32);
extern "C" void __aeabi_memclr(void*,u32);
struct Arr_vt006F7FD0 { virtual ~Arr_vt006F7FD0(); u32 m4; void* m8; u32 mC; Arr_vt006F7FD0(u32 a, Heap* h, u32 n); };
Arr_vt006F7FD0::Arr_vt006F7FD0(u32 a, Heap* h, u32 n) : m4(n), mC(a) {
  m8 = _ZnajP4Heapi(n*4,h,4);
  __aeabi_memclr(m8,n*4);
}
