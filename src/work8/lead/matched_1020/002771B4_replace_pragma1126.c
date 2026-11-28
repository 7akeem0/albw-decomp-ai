typedef unsigned int u32;



unsigned func_002771B4(unsigned a0, unsigned a1)
{
  unsigned t4;
  if ((*(float *)((char *)(a0 + 0x15800) + 0x36C)) < (*(float *)((char *)a1 + 0x14))) {
    t4 = (a0 + 0x15800) + 0x368;
    *(unsigned *)((char *)t4) = *(unsigned *)((char *)a1 + 0x10);
    *(unsigned *)((char *)t4 + 4) = *(unsigned *)((char *)a1 + 0x14);
    *(unsigned *)((char *)t4 + 8) = *(unsigned *)((char *)a1 + 0x18);
  }
  return 1;
}
