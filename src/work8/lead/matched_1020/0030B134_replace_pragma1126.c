typedef unsigned int u32;



extern char ro_006930E0[];
extern char ro_006936A4[];
extern char ro_00693800[];
extern char ro_00693804[];
extern char ro_00693808[];
extern char data_0070D61C[];
extern unsigned func_00588BE4(void *);
unsigned func_0030B134(unsigned a0, unsigned a1)
{
  unsigned r0, t12, v1, v32;
  if (a1 == 0) {
    v1 = *(unsigned *)((char *)a0);
    v1 = *(unsigned *)((char *)v1 + 0x44);
    r0 = ((unsigned (*)(unsigned))v1)(a0);
    return func_00588BE4((void *)(r0));
  }
  if (a1 == 100u) {
    r0 = (unsigned)ro_006930E0;
  }
  v32 = a0;
  if (a1 == 100u) {
    v32 = *(unsigned *)((char *)r0);
  }
  r0 = v32;
  if (a1 == 100u) {
    return r0;
  }
  if (a1 == 101u) {
    v32 = (unsigned)ro_006936A4;
  }
  r0 = v32;
  if (a1 == 101u) {
    r0 = *(unsigned *)((char *)r0);
    return r0;
  }
  if (a1 == 200u) {
    v32 = (unsigned)ro_00693800;
  }
  r0 = v32;
  if (a1 == 200u) {
    r0 = *(unsigned *)((char *)r0);
    return r0;
  }
  if (a1 == 201u) {
    v32 = (unsigned)ro_00693804;
  }
  r0 = v32;
  if (a1 == 201u) {
    r0 = *(unsigned *)((char *)r0);
    return r0;
  }
  r0 = v32;
  if (a1 == 202u) {
    r0 = (unsigned)ro_00693808;
  }
  if (a1 == 202u) {
    r0 = *(unsigned *)((char *)r0);
    return r0;
  }
  r0 = a1 + (-1);
  if (r0 < 79u) {
    t12 = (unsigned)data_0070D61C;
  }
  r0 = r0 < 79u ? *(unsigned *)((char *)t12 + (a1 << 2)) : 0xFFFF;
  return r0;
}
