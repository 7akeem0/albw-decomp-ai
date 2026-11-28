typedef unsigned char u8;
typedef unsigned int u32;

struct Payload {
  u32 m0;
  u8 m4[0x10];
  u8 m14[0x10];
  u32 m24;
  u8 m28;
  u8 m29;
};

struct Vec4 {
  float x;
  float y;
  float z;
  float w;
};

struct Owner {
  char pad0[4];
  Payload payload;
  char pad2[0x48];
  Vec4 zero;
};

struct Source {
  u32 m0;
  u8 m4[0x10];
  u8 m14[0x10];
  u32 m24;
  u8 m28;
};

extern void func_00110D44(u8*, u8*, u32);

void func_0041E7C4(Owner* self, Source* source)
{
  Payload* dst = &self->payload;
  if (!dst->m28) {
    dst->m0 = source->m0;
    func_00110D44(dst->m4, source->m4, 0xD);
    func_00110D44(dst->m14, source->m14, 0xD);
    dst->m24 = source->m24;
    dst->m28 = source->m28;
    dst->m29 = 1;
  }

  Vec4* zero = &self->zero;
  zero->x = 0.0f;
  zero->z = 0.0f;
  zero->y = 0.0f;
  zero->w = 0.0f;
}
