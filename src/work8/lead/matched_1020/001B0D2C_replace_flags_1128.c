typedef unsigned int u32;

extern unsigned func_002B1FB4(unsigned, unsigned, unsigned);
extern unsigned func_0065AF54(unsigned, unsigned);
void func_001B0D2C(unsigned a0)
{
  unsigned t4, t5, t8;
  func_002B1FB4(a0, 0, 0x7FFF);
  t4 = (a0 + 0x800) + 0x10C;
  t5 = *(unsigned char *)((char *)*(unsigned *)((char *)a0 + 0x510) + 5);
  if (*(unsigned char *)((char *)a0 + 0x908) == 0) goto L5;
  func_0065AF54(t4, 9);
  if (t5 != 30u) {
    t8 = t5 + (-14);
  }
  if ((t5 == 30u) || (t8 <= 3)) goto L3;
  if (t5 != 3) goto L4;
L3:;
  *(float *)((char *)a0 + 0x3DC) = 0.0f;
  *(float *)((char *)a0 + 0x3E0) = 0.0f;
  *(float *)((char *)a0 + 0x3E4) = 0.0f;
  *(float *)((char *)(a0 + 0x800) + 0xE4) = 0.0f;
  *(unsigned *)((char *)a0 + 0x97C) = 0x14;
L4:;
  return;
L5:;
  if (t5 == 22u) goto L10;
  if ((int)t5 > 0x16) goto L9;
  if ((t5 == 0) || (t5 == 21u)) goto L10;
L8:;
  *(unsigned char *)((char *)a0 + 0x908) = 1;
  func_0065AF54(t4, 9);
  *(unsigned *)((char *)a0 + 0xA1C) = 0x1E;
  return;
L9:;
  if ((t5 != 23u) && (t5 != 24u)) goto L8;
L10:;
  func_0065AF54(t4, 2);
  return;
}
