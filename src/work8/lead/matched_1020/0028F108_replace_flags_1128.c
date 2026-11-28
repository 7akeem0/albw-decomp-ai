typedef unsigned int u32;

extern char ro_006DA464[];
extern char data_00711120[];
extern unsigned func_002D5C70(void);
unsigned func_0028F108(unsigned a0, unsigned a1)
{
  unsigned t1, t2;
  t1 = func_002D5C70();
  *(unsigned *)((char *)t1 + 0x70) = 0;
  *(unsigned *)((char *)t1) = (unsigned)ro_006DA464;
  *(unsigned *)((char *)t1 + 0x74) = 0;
  *(unsigned *)((char *)t1 + 0x78) = 0;
  *(unsigned char *)((char *)t1 + 0x7C) = 0;
  *(unsigned char *)((char *)t1 + 0x7D) = 0;
  *(unsigned short *)((char *)t1 + 0x80) = (-1);
  *(unsigned *)((char *)t1 + 0x84) = 0;
  *(unsigned *)((char *)t1 + 0x88) = 0;
  t2 = *(unsigned *)((char *)(unsigned)data_00711120 + 4);
  *(unsigned *)((char *)t1 + 0x90) = 0;
  *(unsigned *)((char *)t1 + 0x8C) = t2;
  return t1;
}
