static __inline unsigned l2c_fbits(float x) { union { float f; unsigned u; } v; v.f=x; return v.u; }
typedef unsigned int u32;

void func_0048DBB0(unsigned a0, float fa0)
{
  unsigned lv[1];
  unsigned t1, t2, t4, t14, t15;
  float s0;
  t1 = *(unsigned char *)((char *)a0 + 0x1E9);
  if (t1 == 0) {
    return;
  }
  if (t1 == 1) goto L8;
  if (t1 == 2) goto L13;
  if (t1 != 3) {
    return;
  }
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x58))(a0);
  t14 = *(unsigned *)((char *)a0 + 0x1DC);
  t15 = *(unsigned *)((char *)(a0 + 0x1DC) + 4);
  if (t15 != t14) {
    *(float *)((char *)a0 + 0x1E4) = 1.0f - (((float)(int)(*(unsigned *)((char *)a0 + 0x1D4) - t14)) / ((float)(int)(t15 - t14)));
  }
  L6:;
  *(unsigned *)((char *)a0 + 0x1D4) = *(unsigned *)((char *)a0 + 0x1D4) + 1;
  return;
  L8:;
  t2 = *(unsigned *)((char *)a0 + 0x1D8);
  s0 = fa0;
  if ((int)t2 <= 0) {
    s0 = 0.0f;
  }
  if ((int)t2 > 0) {
    s0 = ((float)(int)(l2c_fbits(*(float *)((char *)a0 + 0x1D4)))) / ((float)(int)(t2 + 1));
  }
  t4 = *(unsigned *)((char *)a0 + 0x1D4);
  *(float *)((char *)a0 + 0x1E4) = s0;
  if (t4 == 0) {
    *(unsigned *)((char *)&lv[0]) = 2;
    ((unsigned (*)(unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x5C))(a0, (unsigned)&lv[0]);
  }
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x58))(a0);
  goto L6;
  L13:;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)a0) + 0x58))(a0);
  *(float *)((char *)a0 + 0x1E4) = 1.0f;
  goto L6;
}
