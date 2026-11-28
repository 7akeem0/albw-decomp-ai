typedef unsigned int u32;



extern unsigned func_00115C70(void *, void *, void *);
void func_002808CC(unsigned a0)
{
  unsigned lv[3];
  unsigned t1, t3, v0;
  t1 = a0;
  v0 = (unsigned)&lv[0];
  t3 = t1 + 0x3D0;
  func_00115C70((void *)(v0), (void *)(t3), (void *)(t1 + 0x368));
  v0 = *(unsigned *)((char *)&lv[0]);
  *(unsigned *)((char *)t1 + 0x3DC) = v0;
  v0 = *(unsigned *)((char *)&lv[2]);
  *(unsigned *)((char *)t1 + 0x3E4) = v0;
  return;
}
