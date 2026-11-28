typedef unsigned int u32;



extern char ro_006F5988[];
extern unsigned func_0058AB74(unsigned);
extern void func_0010A464(unsigned);
extern unsigned func_0014E76C(unsigned, unsigned, unsigned);
extern unsigned func_0025B7B0(unsigned, unsigned);
extern void func_002F8DE4(unsigned, unsigned, unsigned, unsigned);
extern void func_0025B84C(unsigned);
extern void func_00150A84(unsigned, unsigned, unsigned);
unsigned func_001B044C(unsigned a0)
{
  unsigned lv[26];
  unsigned k1, k2, t2, t6, kt7, kt2;
  k1 = (unsigned)ro_006F5988;
  k2 = 0;
  if (*(unsigned char *)((char *)a0 + 0x911) == 3) {
    t2 = func_0058AB74(a0);
    if (t2 == 3) goto L4;
  }
  func_0010A464((unsigned)&lv[0]);
  *(unsigned *)((char *)&lv[25]) = (unsigned)"SE_Soldier_DASH";
  *(unsigned *)((char *)&lv[24]) = k1;
  kt2 = (unsigned)&lv[24];
  func_0014E76C(a0, kt2, (unsigned)&lv[0]);
  func_0025B7B0((unsigned)&lv[0], 0xF);
  func_002F8DE4(a0, 2, (-1), 1);
  *(unsigned char *)((char *)a0 + 0xA30) = k2;
  func_0025B84C((unsigned)&lv[0]);
  L3:;
  *(float *)((char *)a0 + 0x3DC) = 0.0f;
  *(float *)((char *)a0 + 0x3E4) = 0.0f;
  *(unsigned char *)((char *)a0 + 0x909) = k2;
  *(unsigned *)((char *)a0 + 0x8E4) = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x9B8) + 4);
  t6 = *(unsigned *)((char *)a0 + 0x59C) | 8;
  *(unsigned *)((char *)a0 + 0x59C) = t6;
  return t6;
  L4:;
  *(unsigned *)((char *)&lv[1]) = (unsigned)"SE_Soldier_DASH";
  *(unsigned *)((char *)&lv[0]) = k1;
  kt7 = (unsigned)&lv[0];
  func_00150A84(a0, kt7, 0);
  func_002F8DE4(a0, 4, (-1), 0);
  *(unsigned char *)((char *)a0 + 0xA30) = 1;
  goto L3;
}
