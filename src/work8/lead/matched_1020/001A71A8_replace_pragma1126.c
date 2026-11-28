typedef unsigned int u32;



static inline unsigned float_bits(float x) { union { float f; unsigned u; } v; v.f = x; return v.u; }
extern char data_0070FB60[];
extern _Bool func_00521080(void *, void *);
extern unsigned func_0055696C(void *, unsigned);
extern float func_00528734(unsigned, unsigned, unsigned);
unsigned func_001A71A8(unsigned a0, unsigned a1)
{
  unsigned r0, t2, t5, t7, t10, v1;
  float x1;
  r0 = *(unsigned *)((char *)a1 + 0x34);
  t2 = a0 + 0x900;
  if (r0 == 0) {
    L2:;
    r0 = *(unsigned char *)((char *)t2 + 0x37);
    if (r0 != 0) {
      v1 = a1 + 0x28;
      r0 = func_00521080((void *)(a0), (void *)(v1));
      if (r0 != 0) {
        L4:;
        *(unsigned char *)((char *)a0 + 0x938) = 1;
        r0 = *(unsigned *)((char *)a0 + 0x8E4);
        *(unsigned char *)((char *)r0 + 0x61) = 0;
      }
    }
    L5:;
    r0 = 1;
  } else {
    r0 = *(unsigned short *)((char *)r0 + 0xA);
    if (r0 == 4) {
      r0 = *(unsigned *)((char *)data_0070FB60);
      t5 = func_0055696C((void *)(r0), 1);
      r0 = t5;
      if (t5 < 3) {
        r0 = 0;
      }
      if (t5 >= 3) {
        t7 = (unsigned)*(signed char *)((char *)t2 + 0x37);
        v1 = a1 + 0x10;
        x1 = func_00528734(a0, v1, t7);
        r0 = float_bits(x1);
        if ((int)r0 >= 0x3E800000) {
          t10 = a0 + 0x800;
          *(float *)((char *)t10 + 0x15C) = x1;
        }
        if ((int)r0 < 0x3E800000) {
          goto L4;
        }
        goto L5;
      }
    } else {
      goto L2;
    }
  }
  return r0;
}
