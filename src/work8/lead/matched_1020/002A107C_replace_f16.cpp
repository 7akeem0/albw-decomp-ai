typedef float f32;
struct Flag32 { unsigned value; void change(unsigned mask, const bool& on) { if (on) value |= mask; else value &= ~mask; } };
typedef unsigned int u32;
struct Sub2A10 {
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
struct S2A10 { char pad[0x59c]; Flag32 m59C; char g[0x900-0x5a0]; f32 f900; char g2[0x910-0x904]; Sub2A10 sub; };
void func_002A107C(S2A10*p)
{
  p->m59C.change(1, true);
  p->m59C.change(0x80, true);
  p->sub.start(0x78);
  p->f900 = 0.0f;
}

