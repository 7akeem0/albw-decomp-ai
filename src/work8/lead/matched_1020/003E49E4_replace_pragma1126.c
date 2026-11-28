typedef unsigned int u32;



void func_003E49E4(unsigned a0, unsigned a1, unsigned a2, unsigned a3)
{
  unsigned r0, r1, r2, r3, r4, v5, v6, v12;
  r4 = 4;
  r0 = a0;
  r1 = a1;
  r2 = a2;
  r3 = a3;
  do {
    v12 = *(unsigned *)((char *)r3 + (r4 << 2));
    r4 = r4 + (-1);
    v12 = r1 + (v12 << 2);
    v5 = v12 + (r2 << 2);
    v6 = *(unsigned *)((char *)v12);
    *(unsigned *)((char *)r0) = v6;
    r0 = r0 + 4;
    v6 = *(unsigned *)((char *)v12 + (r2 << 2));
    *(unsigned *)((char *)r0) = v6;
    r0 = r0 + 4;
    v6 = *(unsigned *)((char *)v12 + 4);
    v12 = v12 + (r2 << 3);
    *(unsigned *)((char *)r0) = v6;
    r0 = r0 + 4;
    v5 = *(unsigned *)((char *)v5 + 4);
    v6 = v12 + (r2 << 2);
    *(unsigned *)((char *)r0) = v5;
    r0 = r0 + 4;
    v5 = *(unsigned *)((char *)v12);
    *(unsigned *)((char *)r0) = v5;
    r0 = r0 + 4;
    v5 = *(unsigned *)((char *)v12 + (r2 << 2));
    *(unsigned *)((char *)r0) = v5;
    r0 = r0 + 4;
    v12 = *(unsigned *)((char *)v12 + 4);
    *(unsigned *)((char *)r0) = v12;
    r0 = r0 + 4;
    v12 = *(unsigned *)((char *)v6 + 4);
    *(unsigned *)((char *)r0) = v12;
    r0 = r0 + 4;
  } while ((int)r4 > 0);
  return;
}
