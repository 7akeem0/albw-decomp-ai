typedef struct Vec3 { float x, y, z; } Vec3;

extern float func_004F898C(void);
extern void func_004F8964(unsigned, unsigned, float);
extern const Vec3* func_00520FC0(unsigned);
extern void func_00115C70(Vec3*, const Vec3*, const Vec3*);
extern unsigned func_0068C690(const Vec3*);
extern unsigned func_0051D2CC(unsigned, unsigned, float);
extern float func_0058AA40(unsigned);
extern float func_0058AC38(unsigned);
extern unsigned func_00660718(unsigned, unsigned);
void func_00266E64(unsigned a0)
{
  Vec3 direction;
  Vec3 displacement;
  unsigned t11;
  func_004F8964(a0 + 0x3E0, 1, func_004F898C());
  func_00115C70(&displacement, func_00520FC0(a0), (const Vec3*)(a0 + 0x3D0));
  direction = displacement;
  func_0051D2CC(a0 + 0x3E8, func_0068C690(&direction), 0.05000000074505806f);
  t11 = (a0 + 0x800) + 0xC8;
  if ((int)*(unsigned *)((char *)a0 + 0x8C8) > 0x78) {
    if (func_0058AA40(a0) != func_0058AC38(a0)) {
      return;
    }
    func_00660718(t11, 5);
  }
  return;
}
