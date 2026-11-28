typedef unsigned int u32;



extern void func_0010961C(unsigned);
extern void func_00109698(unsigned);
void func_00109630(unsigned a0, unsigned a1)
{
  unsigned r0, r5, t1;
  t1 = a0 + 0x6C;
  if (a1 == 0) goto L3;
  r5 = 3;
  func_0010961C(t1);
  r0 = *(unsigned *)((char *)t1 + 0x48);
  if (r0 == 0) goto L4;
  L2:;
  ((unsigned (*)(unsigned, unsigned, unsigned))*(unsigned *)((char *)*(unsigned *)((char *)r0)))(r0, t1, r5);
  goto L4;
  L3:;
  r5 = 0;
  func_0010961C(t1);
  r0 = *(unsigned *)((char *)t1 + 0x48);
  if (r0 != 0) goto L2;
  L4:;
  *(unsigned *)((char *)t1 + 0x44) = r5;
  func_00109698(t1);
  return;
}
