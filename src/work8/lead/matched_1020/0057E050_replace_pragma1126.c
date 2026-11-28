typedef unsigned int u32;



int func_0057E050(void * a0)
{
  unsigned r4, r5, r6, t2, v0, v1;
  r5 = (unsigned)a0;
  t2 = *(unsigned *)((char *)(unsigned)a0 + 4);
  v1 = *(unsigned *)((char *)t2 + 0x2C);
  if (v1 != 0) {
    t2 = t2 + 0x28;
    v1 = *(unsigned *)((char *)t2);
    r6 = *(unsigned *)((char *)t2 + 8);
    r4 = v1 - r6;
    while (v0 = *(unsigned *)((char *)r5 + 4), v0 = v0 + 0x24, v1 = *(unsigned *)((char *)v0 + 0xC), v0 = v0 - v1, r4 != v0) {
      v1 = *(unsigned *)((char *)r4);
      v0 = r4;
      v1 = *(unsigned *)((char *)v1 + 0x2C);
      v0 = ((unsigned (*)(unsigned))v1)(v0);
      if (v0 != 0) {
        v0 = 1;
        return v0;
      }
      v0 = r4 + r6;
      v0 = *(unsigned *)((char *)v0 + 4);
      r4 = v0 - r6;
    }
  }
  v0 = 0;
  return v0;
}
