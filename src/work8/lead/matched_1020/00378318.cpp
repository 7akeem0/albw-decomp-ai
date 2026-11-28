// sym: _ZN25Cls_vt006E58D8_dt00378318D1Ev
#include "sead_rtti.h"
typedef unsigned int u32;
typedef unsigned char u8;
template <class D, class T> inline bool IsDerivedFrom(const T* o)
{
    const sead::RuntimeTypeInfo::Interface* ti = D::getRuntimeTypeInfoStatic();
    return o != 0 && o->checkDerivedRuntimeTypeInfo(ti);
}
template <class D, class T> inline D* DynamicCast(T* o)
{
    if (!IsDerivedFrom<D, T>(o))
        o = 0;
    return static_cast<D*>(o);
}
struct Base {
    SEAD_RTTI_BASE(Base)
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void onRelease();   // slot 0x60
};
struct A : Base { SEAD_RTTI_OVERRIDE(A, Base) };
extern "C" char* data_00706E20;
extern "C" Base* func_0052FBA0(void* mgr, u32 handle);
struct Sys { u8 pad[0x18]; void* m18; };
extern "C" Sys* data_00708998;
extern "C" void func_001E8618(void*);
struct Model { u8 pad[0x166]; bool m166; void setDirty(bool b) { m166 = b; } };
struct Parent_dt002D5D3C {
    virtual ~Parent_dt002D5D3C();
};
struct Cls_vt006E58D8_dt00378318 : Parent_dt002D5D3C {
    virtual void x0();
    virtual ~Cls_vt006E58D8_dt00378318();
    u8 pad4[0x50 - 4];
    Model* m50;
    u8 pad54[0x74 - 0x54];
    u32 m74;
};
Cls_vt006E58D8_dt00378318::~Cls_vt006E58D8_dt00378318()
{
    A* a = DynamicCast<A>(func_0052FBA0(data_00706E20 + 0x3dbbc, m74));
    if (a)
        a->onRelease();
    func_001E8618(data_00708998->m18);
    m50->setDirty(true);
}
