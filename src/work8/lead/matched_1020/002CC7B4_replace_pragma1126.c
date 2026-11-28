typedef unsigned int u32;



extern unsigned func_00623128(void);
void func_002CC7B4(unsigned a0)
{
  unsigned h901, h902, h903, t2;
  func_00623128();
  t2 = a0 + 0x800;
  h901 = a0 + 0x998;
  h902 = *(unsigned *)((char *)a0 + 0x3D0);
  *(unsigned *)((char *)h901) = h902;
  *(unsigned *)((char *)a0 + 0x99C) = *(unsigned *)((char *)a0 + 0x3D4);
  h903 = a0 + 0x3D8;
  *(unsigned *)((char *)a0 + 0x9A0) = *(unsigned *)((char *)h903);
  *(float *)((char *)t2 + 0x19C) = (*(float *)((char *)t2 + 0x19C)) + (*(float *)((char *)t2 + 0x38));
  *(unsigned short *)((char *)a0 + 0x9AE) = 0;
  return;
}
