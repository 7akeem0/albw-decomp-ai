typedef unsigned int u32;



extern char bss_0079DD48[];
extern char bss_0079DFCC[];
void func_00495CF4(unsigned a0, unsigned a1, unsigned a2, float fa0, float fa1)
{
  unsigned lv[8];
  unsigned k1, v0, v12;
  float fp0, fp1;
  k1 = 0;
  *(unsigned *)((char *)&lv[0]) = (unsigned)bss_0079DD48;
  *(unsigned *)((char *)&lv[1]) = k1;
  v0 = *(unsigned *)((char *)a0);
  v12 = *(unsigned *)((char *)v0 + 0x28);
  ((unsigned (*)(unsigned, unsigned, unsigned, unsigned))v12)(a0, a1, a2, (unsigned)bss_0079DD48);
  fp1 = fa1 - fa0;
  fp0 = *(float *)((char *)a2 + 4);
  fp0 = fp0 * fp1;
  fp1 = *(float *)((char *)a2);
  *(float *)((char *)&lv[6]) = fp1;
  *(float *)((char *)&lv[7]) = fp0;
  fp0 = *(float *)((char *)a2 + 4);
  fp1 = *(float *)((char *)a1 + 4);
  v0 = *(unsigned *)((char *)a1);
  fp1 = fp1 - (fp0 * fa0);
  *(unsigned *)((char *)&lv[2]) = v0;
  *(float *)((char *)&lv[3]) = fp1;
  *(float *)((char *)&lv[4]) = 0.0f;
  *(unsigned *)((char *)&lv[0]) = (unsigned)bss_0079DFCC;
  *(unsigned *)((char *)&lv[1]) = k1;
  v0 = *(unsigned *)((char *)a0);
  v12 = *(unsigned *)((char *)v0 + 0x28);
  ((unsigned (*)(unsigned, unsigned, unsigned, unsigned, float, float, float))v12)(a0, (unsigned)&lv[2], (unsigned)&lv[6], (unsigned)bss_0079DFCC, fp0, fp1, 0.0f);
  return;
}
