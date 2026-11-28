#include "sead_rtti.h"
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
struct Vec3 { f32 x, y, z; void setZero() { x = 0; y = 0; z = 0; } Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
template <class D, class T> inline bool IsDerivedFrom(const T* o)
{
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o)
{
    if (IsDerivedFrom<D, T>(o)) return static_cast<D*>(o);
    return 0;
}
struct BitFlag32 { u32 v; void change(u32 mask, bool on) { if (on) v |= mask; else v &= ~mask; } void set(u32 mask) { change(mask, true); } void reset(u32 mask) { change(mask, false); } };
struct Base { SEAD_RTTI_BASE(Base) };
struct A : Base {
    SEAD_RTTI_OVERRIDE(A, Base)
    u8 pad[0x320 - 4];
    Vec3 m320;
};
struct Mgr { u8 pad[0x3dbc0]; Base** m3DBC0; u8 pad2[4]; Base** m3DBC8; };
extern "C" Mgr* data_00706E20;
struct Self;
extern "C" void func_004F8638(Self* self, int id);
struct Self {
    u8 pad0[0x2e]; u16 m2e;
    u8 pad1[0x3d0 - 0x30]; Vec3 m3d0; Vec3 m3dc;
    u8 pad2[0x59c - 0x3e8]; BitFlag32 m59c;
    void syncChildPos()
    {
        if (m2e == 1) {
            Base** it = data_00706E20->m3DBC0;
            Base** end = data_00706E20->m3DBC8;
            for (; it != end; ++it) {
                A* a = DynamicCast<A>(*it);
                if (a) {
                    a->m320 = m3d0;
                }
            }
        }
    }
    void func_001A8F8C();
};
void Self::func_001A8F8C()
{
    func_004F8638(this, -1);
    m59c.reset(0x80);
    m3dc.setZero();
    syncChildPos();
}
