typedef unsigned char u8; typedef unsigned int u32; typedef int s32;
struct G { u8 p[0x10]; void* m10; };
struct H { u8 p[0x1c]; void* m1c[4]; };
extern void* data_00711010;
extern "C" void func_002C2C9C(void*, void*);
extern "C" u32 func_002C2D00(void*);
extern "C" void func_002D42E8(void*);
extern "C" s32 func_00537B48(void*);
struct T { u32 m0; u32 m4; void* m8; u8 pC[0x1c - 0xc]; u32 m1c[4]; };
extern "C" void func_0038B298(T* self) {
  G* g = (G*)data_00711010;
  H* h = (H*)g->m10;
  {
    u8 buf[0x40];
    func_002C2C9C(buf, h->m1c[0]);
    buf[0x1c] = 1;
    *(u32*)(buf + 0x18) |= 1;
    self->m1c[0] = func_002C2D00(buf);
    func_002C2C9C(buf, h->m1c[1]);
    buf[0x1c] = 1;
    *(u32*)(buf + 0x18) |= 1;
    self->m1c[1] = func_002C2D00(buf);
    func_002C2C9C(buf, h->m1c[2]);
    buf[0x1c] = 1;
    *(u32*)(buf + 0x18) |= 1;
    self->m1c[2] = func_002C2D00(buf);
    func_002C2C9C(buf, h->m1c[3]);
    buf[0x1c] = 1;
    *(u32*)(buf + 0x18) |= 1;
    self->m1c[3] = func_002C2D00(buf);
  }
  s32 i = func_00537B48(self->m8);
  if (i == 4) i = 0;
  self->m4 = self->m1c[i];
  func_002D42E8(self);
}
