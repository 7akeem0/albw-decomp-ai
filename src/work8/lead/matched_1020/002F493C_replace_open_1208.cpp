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

extern char data_00706E20[];
extern char data_0070FB60[];
extern char data_00711F50[];
extern void func_0036C058(unsigned, unsigned, unsigned, unsigned);
extern unsigned func_002EEB98(unsigned);
extern unsigned func_003A42B0(unsigned, unsigned, unsigned, float);
extern unsigned func_0052FBA0(unsigned, unsigned);
extern unsigned func_00687EA0(void);
extern unsigned func_003615F0(unsigned);
extern void func_00297298(unsigned, unsigned);
void func_002F493C(unsigned a0)
{
  unsigned k1, t16, t18;
  k1 = 0;
  *(unsigned *)((char *)a0 + 0x978) = 0x2A;
  *(unsigned *)((char *)a0 + 0xC28) = k1;
  *(unsigned char *)((char *)a0 + 0xA58) = 3;
  *(unsigned *)((char *)a0 + 0x990) = (a0 + 0xC00) + 0x118;
  func_0036C058((a0 + 0x800) + 0x164, 0x1E, k1, k1);
  ((H_timer_vv_cmr *)(((char *)a0 + 0xB18)))->start(0x1E);
  *(float *)((char *)(a0 + 0xC00) + 0x21C) = 0.0f;
  func_002EEB98(a0);
  *(unsigned char *)((char *)a0 + 0xE0E) = 1;
  *(float *)((char *)a0 + 0x3DC) = 0.0f;
  *(float *)((char *)a0 + 0x3E0) = 0.0f;
  *(float *)((char *)a0 + 0x3E4) = 0.0f;
  ((H_timer_vv_cmr *)(((char *)a0 + 0xB0C)))->start(0x4B0);
  *(unsigned *)((char *)a0 + 0xB7C) = k1;
  ((unsigned (*) ( unsigned , unsigned , unsigned , float ))func_003A42B0)((a0 + 0x800) + 0xEC, 0, 0x4B0, 0.0008333333535119891f);
  func_0052FBA0((*(unsigned *)((char *)data_00706E20) + 0x3D800) + 0x3BC, *(unsigned *)((char *)a0 + 0xCA8));
  t16 = func_00687EA0();
  if (t16 != 0) {
    t18 = *(unsigned *)((char *)t16 + 0x2E0) & (-3);
    *(unsigned *)((char *)t16 + 0x2E0) = t18;
    func_003615F0(*(unsigned *)((char *)data_0070FB60));
  }
  func_00297298(*(unsigned *)((char *)data_00711F50), 0xA);
  return;
}

