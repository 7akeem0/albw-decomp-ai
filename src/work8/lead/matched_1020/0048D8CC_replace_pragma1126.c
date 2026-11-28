typedef unsigned int u32;



extern void func_0010961C(void *);
extern void func_00109698(void *);
void func_0048D8CC(void * a0, _Bool a1)
{
  unsigned r0, r5, t1, t4, t5;
  t1 = (unsigned)a0 + 0x134;
  if (a1 == 0) goto L3;
  r5 = 3;
  func_0010961C((void *)(t1));
  r0 = *(unsigned *)((char *)t1 + 0x48);
  if (r0 == 0) goto L4;
  L2:;
  t4 = *(unsigned *)((char *)r0);
  t5 = *(unsigned *)((char *)t4);
  ((unsigned (*)(unsigned, unsigned, unsigned))t5)(r0, t1, r5);
  goto L4;
  L3:;
  r5 = 0;
  func_0010961C((void *)(t1));
  r0 = *(unsigned *)((char *)t1 + 0x48);
  if (r0 != 0) goto L2;
  L4:;
  *(unsigned *)((char *)t1 + 0x44) = r5;
  func_00109698((void *)(t1));
  return;
}
