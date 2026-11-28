typedef unsigned int u32;



unsigned func_00112364(void * a0, void * a1, void * a2)
{
  unsigned t1, t4, v1;
  t1 = *(unsigned *)((char *)(unsigned)a1 + 4);
  *(unsigned *)((char *)(unsigned)a2) = (unsigned)a1;
  *(unsigned *)((char *)(unsigned)a2 + 4) = t1;
  *(unsigned *)((char *)(unsigned)a1 + 4) = (unsigned)a2;
  *(unsigned *)((char *)t1) = (unsigned)a2;
  v1 = *(unsigned *)((char *)(unsigned)a0);
  v1 = v1 + 1;
  *(unsigned *)((char *)(unsigned)a0) = v1;
  t4 = (unsigned)a2;
  return t4;
}
