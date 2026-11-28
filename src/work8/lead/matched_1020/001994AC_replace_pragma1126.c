typedef unsigned int u32;



extern void func_00231448(unsigned);
extern unsigned func_002317C0(unsigned, float, unsigned, unsigned, unsigned);
void func_001994AC(unsigned a0)
{
  unsigned t1, t2, t3, t4, t5, t6, ka5;
  t1 = *(unsigned char *)((char *)a0 + 0x79);
  if ((t1 & 2) != 0) {
    t2 = a0 + 0x68;
    func_00231448(t2);
    t3 = *(unsigned *)((char *)a0 + 0x1C);
    *(unsigned *)((char *)a0 + 0x70) = t3;
    *(unsigned short *)((char *)a0 + 0x6A) = 4;
    t4 = a0 + 0x68;
    ka5 = a0 + 0x68;
    *(unsigned short *)((char *)ka5) = 0;
    func_002317C0(t4, 1.0f, 0, 4, t3);
    t5 = *(unsigned char *)((char *)a0 + 0x79);
    t6 = t5 & (-3);
    *(unsigned char *)((char *)a0 + 0x79) = t6;
  }
  return;
}
