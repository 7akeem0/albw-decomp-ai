typedef unsigned int u32;



struct TimerS_a { unsigned int cur, max; float rate; void start(unsigned int n, unsigned int c) { max = n; if (n) rate = 1.0f / n; else rate = 0; cur = c; } };

void func_004FC18C(unsigned a0, unsigned a1)
{
  ((TimerS_a*)((a0 + 0x6d0)))->start(a1, 0);
  return;
}
