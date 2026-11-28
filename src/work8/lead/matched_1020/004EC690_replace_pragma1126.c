typedef unsigned int u32;



extern char ro_006F5988[];
extern char data_00711F50[];
extern unsigned func_0029733C(unsigned);
extern unsigned func_0025BDA4(unsigned, unsigned, unsigned, unsigned);
void func_004EC690(unsigned a0, unsigned a1, unsigned a2)
{
  unsigned lv[2];
  unsigned k1, t2, t3, t5, t6, t8, t9, t10;
  unsigned t11;
  t2 = a1;
  t3 = a2;
  func_0029733C(*(unsigned *)((char *)a0 + 0x4C));
  t5 = (unsigned)*(short *)((char *)a0 + 0x74);
  k1 = 0;
  *(unsigned short *)((char *)a0 + 0x76) = t3;
  if (t5 != 0) {
    if (t5 == 1) {
      L3:;
      t6 = (unsigned)data_00711F50;
      t8 = (unsigned)&lv[0];
      t9 = *(unsigned *)((char *)t6);
      t10 = *(unsigned char *)((char *)a0 + 0x7C) != 0 ? (unsigned)"SE_S_TALK_START" : (unsigned)"SE_S_TALK_START_S";
      *(unsigned *)((char *)&lv[1]) = t10;
      *(unsigned *)((char *)&lv[0]) = (unsigned)ro_006F5988;
      t11 = *(unsigned *)((char *)t9 + 0x40);
      func_0025BDA4(t11, t8, t10, (unsigned)ro_006F5988);
    } else {
      if (t2 != 0) {
        goto L3;
      }
    }
  }
  *(unsigned char *)((char *)a0 + 0x7C) = k1;
  return;
}
