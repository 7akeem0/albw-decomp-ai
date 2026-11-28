typedef unsigned int u32;



extern char data_0070B728[];
extern void func_002BEA20(unsigned);
void func_0048402C(unsigned a0)
{
  unsigned v2;
  *(unsigned char *)((char *)a0 + 0x90) = 0;
  v2 = *(unsigned *)((char *)data_0070B728);
  v2 = *(unsigned *)((char *)v2 + 0x44);
  if (v2 != 0) {
    *(unsigned *)((char *)a0 + 0x94) = 8;
  } else {
    v2 = *(unsigned *)((char *)a0 + 0x14);
    v2 = *(unsigned short *)((char *)v2 + 0x16);
    if ((v2 & 8) == 0) {
      *(unsigned *)((char *)a0 + 0x94) = 8;
    } else {
      v2 = *(unsigned *)((char *)a0 + 0x94);
      v2 = v2 + (-1);
      *(unsigned *)((char *)a0 + 0x94) = v2;
      if (v2 == 0) {
        *(unsigned char *)((char *)a0 + 0x90) = 1;
        *(unsigned *)((char *)a0 + 0x94) = 8;
        *(unsigned char *)((char *)a0 + 0x91) = 1;
      }
    }
  }
  func_002BEA20(a0);
  return;
}
