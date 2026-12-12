struct Vec3 { float x, y, z; };
struct Part { char pad0[0x24]; struct Vec3 dir; };
struct Obj { char pad0[0x420]; struct Part *m420; char pad424[4]; struct Part *m428; };

extern float func_00115DC8(struct Vec3 *v);

void func_004F9458(struct Obj *a0, struct Vec3 *a1)
{
  struct Vec3 v;
  struct Part *p;
  if (a0->m420 != 0) {
    v = *a1;
    v.y = 0.0f;
    func_00115DC8(&v);
    p = a0->m420;
    p->dir.x = v.x;
    p->dir.y = v.y;
    p->dir.z = v.z;
  }
  if (a0->m428 != 0) {
    v = *a1;
    v.y = 0.0f;
    func_00115DC8(&v);
    p = a0->m428;
    p->dir.x = v.x;
    p->dir.y = v.y;
    p->dir.z = v.z;
  }
}
