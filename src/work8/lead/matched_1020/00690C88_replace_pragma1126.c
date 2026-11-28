typedef unsigned int u32;



extern float func_005670A0(unsigned, float);
void func_00690C88(unsigned a0, unsigned a1, float fa0)
{
  unsigned t1, t3, t5, t7, t9, t11, t13, t15;
  unsigned t17;
  float s0, x2, x4, x6, x8, x10, x12, x14;
  float x16, x18;
  t1 = *(unsigned *)((char *)a0 + 8);
  s0 = fa0;
  if ((t1 & 0x10000) == 0) {
    s0 = fa0;
    if ((t1 & 0x40) != 0) {
      s0 = *(float *)((char *)a0 + 0xC);
    }
    if ((t1 & 0x40) == 0) {
      x2 = func_005670A0(*(unsigned *)((char *)a0 + 0xC), fa0);
      s0 = x2;
    }
    *(float *)((char *)a1) = s0;
  }
  t3 = *(unsigned *)((char *)a0 + 8);
  if ((t3 & 0x20000) == 0) {
    if ((t3 & 0x80) != 0) {
      s0 = *(float *)((char *)a0 + 0x10);
    }
    if ((t3 & 0x80) == 0) {
      x4 = func_005670A0(*(unsigned *)((char *)a0 + 0x10), fa0);
      s0 = x4;
    }
    *(float *)((char *)a1 + 4) = s0;
  }
  t5 = *(unsigned *)((char *)a0 + 8);
  if ((t5 & 0x40000) == 0) {
    if ((t5 & 0x100) != 0) {
      s0 = *(float *)((char *)a0 + 0x14);
    }
    if ((t5 & 0x100) == 0) {
      x6 = func_005670A0(*(unsigned *)((char *)a0 + 0x14), fa0);
      s0 = x6;
    }
    *(float *)((char *)a1 + 8) = s0;
  }
  t7 = *(unsigned *)((char *)a0 + 8);
  if ((t7 & 0x80000) == 0) {
    if ((t7 & 0x200) != 0) {
      s0 = *(float *)((char *)a0 + 0x18);
    }
    if ((t7 & 0x200) == 0) {
      x8 = func_005670A0(*(unsigned *)((char *)a0 + 0x18), fa0);
      s0 = x8;
    }
    *(float *)((char *)a1 + 0xC) = s0;
  }
  t9 = *(unsigned *)((char *)a0 + 8);
  if ((t9 & 0x100000) == 0) {
    if ((t9 & 0x400) != 0) {
      s0 = *(float *)((char *)a0 + 0x1C);
    }
    if ((t9 & 0x400) == 0) {
      x10 = func_005670A0(*(unsigned *)((char *)a0 + 0x1C), fa0);
      s0 = x10;
    }
    *(float *)((char *)a1 + 0x10) = s0;
  }
  t11 = *(unsigned *)((char *)a0 + 8);
  if ((t11 & 0x200000) == 0) {
    if ((t11 & 0x800) != 0) {
      s0 = *(float *)((char *)a0 + 0x20);
    }
    if ((t11 & 0x800) == 0) {
      x12 = func_005670A0(*(unsigned *)((char *)a0 + 0x20), fa0);
      s0 = x12;
    }
    *(float *)((char *)a1 + 0x14) = s0;
  }
  t13 = *(unsigned *)((char *)a0 + 8);
  if ((t13 & 0x400000) == 0) {
    if ((t13 & 0x2000) != 0) {
      s0 = *(float *)((char *)a0 + 0x24);
    }
    if ((t13 & 0x2000) == 0) {
      x14 = func_005670A0(*(unsigned *)((char *)a0 + 0x24), fa0);
      s0 = x14;
    }
    *(float *)((char *)a1 + 0x18) = s0;
  }
  t15 = *(unsigned *)((char *)a0 + 8);
  if ((t15 & 0x800000) == 0) {
    if ((t15 & 0x4000) != 0) {
      s0 = *(float *)((char *)a0 + 0x28);
    }
    if ((t15 & 0x4000) == 0) {
      x16 = func_005670A0(*(unsigned *)((char *)a0 + 0x28), fa0);
      s0 = x16;
    }
    *(float *)((char *)a1 + 0x1C) = s0;
  }
  t17 = *(unsigned *)((char *)a0 + 8);
  if ((t17 & 0x1000000) == 0) {
    if ((t17 & 0x8000) != 0) {
      s0 = *(float *)((char *)a0 + 0x2C);
    }
    if ((t17 & 0x8000) == 0) {
      x18 = func_005670A0(*(unsigned *)((char *)a0 + 0x2C), fa0);
      s0 = x18;
    }
    *(float *)((char *)a1 + 0x20) = s0;
  }
  return;
}
