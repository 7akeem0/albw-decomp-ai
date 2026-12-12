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

extern unsigned func_002A604C(unsigned);
extern unsigned func_002A6B54(unsigned);
void func_002A5350(unsigned a0)
{
  unsigned t2, t3, ka7;
  *(float *)((char *)a0 + 0x3E0) = 0.0f;
  *(unsigned char *)((char *)a0 + 0xB94) = 0;
  *(unsigned char *)((char *)a0 + 0xB91) = 0;
  ((H_timer_vv_cmr *)(((char *)a0 + 0xB60)))->start(0x64);
  func_002A604C(a0);
  func_002A6B54(a0);
  ka7 = a0 + 0x59C;
  t2 = *(unsigned *)((char *)ka7);
  t3 = t2 & (-2);
  *(unsigned *)((char *)a0 + 0x59C) = t3;
  return;
}

