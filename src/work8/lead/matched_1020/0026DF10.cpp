typedef unsigned int u32;
/* T2-HELPER-OVERLAY probe-only */
struct H_timer_vv_cmr {
  u32 current;
  u32 limit;
  float increment;
  void start(u32 n, u32 initial = 0) {
        limit = n;
        if (n)
            increment = 1.0f / n;
        else
            increment = 0.0f;
        current = initial;
    }
};

void func_0026DF10(unsigned a0)
{
  unsigned k1, t1, t2, t3, t7, ka7;
  t1 = *(unsigned char *)((char *)a0 + 0x8E);
  k1 = 0;
  if (t1 == 0) {
    t2 = *(unsigned *)((char *)a0 + 0x74);
    *(unsigned char *)((char *)t2 + 0x82) = k1;
  }
  t3 = *(unsigned *)((char *)a0 + 0x74);
  ((unsigned (*) ( unsigned , unsigned , unsigned , unsigned ))*(unsigned *)((char *)*(unsigned *)((char *)t3)))(t3, 0, 0, 1);
  t7 = *(unsigned *)((char *)*(unsigned *)((char *)a0 + 0x74) + 4);
  ((unsigned (*) ( unsigned ))*(unsigned *)((char *)*(unsigned *)((char *)t7) + 0x14))(t7);
  ((H_timer_vv_cmr *)(((char *)a0 + 0x7C)))->start(1);
  ka7 = a0 + 0x88;
  *(float *)((char *)ka7) = 1.0f;
  *(unsigned char *)((char *)a0 + 0x8C) = k1;
  *(unsigned *)((char *)a0 + 0x18) = *(unsigned *)((char *)a0 + 0x18) | 4;
  return;
}

