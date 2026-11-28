typedef unsigned int u32;
typedef unsigned char u8;
struct Elem { char d[0x18]; };
struct Arr { Elem e[2]; };
extern "C" unsigned func_00394E74(Elem*, unsigned);
struct Bits { u8 v; void clr(u32 m); };
void Bits::clr(u32 m) { v = v & ~m; }
struct S { char pad[0x10]; Bits b; char p2[3]; Arr arr; };
static Elem *at(Arr *a, int i) { return &a->e[i]; }
extern "C" void func_00351CB0(S* s)
{
  for (int i = 0; i < 2; i++) {
    if (func_00394E74(at(&s->arr, i), i*3) == 0) s->b.clr(1u << i);
  }
}
