typedef unsigned int u32;



extern unsigned func_00419534(void);
void func_00419C7C(unsigned a0)
{
  unsigned t5, t8, t10;
  float s0, s1;
  unsigned k1, r0, r1, r2, r3, r12, t1;
  func_00419534();
  *(unsigned char *)((char *)a0 + 0x50) = 0;
  *(unsigned char *)((char *)a0 + 0x51) = 0;
  *(unsigned char *)((char *)a0 + 0x53) = 0;
  *(unsigned char *)((char *)a0 + 0x54) = 0;
  *(unsigned char *)((char *)a0 + 0x55) = 0;
  *(unsigned char *)((char *)a0 + 0x52) = 0;
  *(unsigned *)((char *)a0 + 0x58) = 0;
  *(float *)((char *)a0 + 0xF4) = 1.0f;
  *(unsigned char *)((char *)a0 + 0xF8) = 0x7F;
  *(unsigned char *)((char *)a0 + 0xF9) = 0;
  k1 = 0x40;
  *(unsigned char *)((char *)a0 + 0xFA) = 0;
  r1 = 0;
  s0 = 1.0f;
  r3 = 0x7F;
  s1 = 0.0f;
  r2 = 0;
  r12 = k1;
L1:;
  t1 = r2 + (r2 << 3);
  r2 = r2 + 1;
  t5 = (((a0) + (t1 << 2)) + 0x1800) + 0x304;
  *(unsigned char *)((char *)t5) = r1;
  *(unsigned char *)((char *)t5 + 0xC) = r1;
  *(unsigned char *)((char *)t5 + 0xD) = r3;
  *(unsigned char *)((char *)t5 + 0xE) = r12;
  *(float *)((char *)(t5 + 0x18)) = s0;
  *(float *)((char *)(t5 + 0x18) + 4) = s1;
  *(float *)((char *)t5 + 0x20) = s1;
  if (r2 < 4) goto L1;
  r0 = 0;
L3:;
  t8 = (r0 + (r0 << 2)) + (r0 << 3);
  r0 = r0 + 1;
  t10 = (a0) + (t8 << 6);
  *(unsigned *)((char *)t10 + 0x104) = r1;
  *(unsigned *)((char *)t10 + 0x134) = r1;
  if (r0 < 8) goto L3;
  return;
}
