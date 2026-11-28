#include "../../../work7/gpt22/range.h"
// 0x0067F858: callback group, calls one float member function on every object selected by a mask (template).
template <class T> struct CallbackGroup {
    typedef void (T::*FloatMethod)(f32);
    u8 pad[0x90];
    T* objects[16];
    T* get(s32 i);
};
template <class T> T* CallbackGroup<T>::get(s32 i) { if (i > 15) return 0; return objects[i]; }
template <class T> void callAll(CallbackGroup<T>* p, u32 mask, typename CallbackGroup<T>::FloatMethod method, f32 value) {
    for (Counter22 i(0); i < 16; ++i, mask >>= 1) {
        if (!mask) break;
        if (mask & 1) { T* o = p->get(i); if (o) (o->*method)(value); }
    }
}
struct C { void method(); };
typedef CallbackGroup<C>::FloatMethod Method;
extern const Method ro_006BB358[];
void f_0041B898(CallbackGroup<C>* p, u32 i, f32 v) { callAll(p, i, ro_006BB358[4], v); }
void f_0041B9B4(CallbackGroup<C>* p, u32 i, f32 v) { callAll(p, i, ro_006BB358[3], v); }
void f_0041BA0C(CallbackGroup<C>* p, u32 i, f32 v) { callAll(p, i, ro_006BB358[2], v); }
void f_0041BA28(CallbackGroup<C>* p, u32 i, f32 v) { callAll(p, i, ro_006BB358[6], v); }
void f_0041BAD4(CallbackGroup<C>* p, u32 i, f32 v) { callAll(p, i, ro_006BB358[8], v); }
void f_0041BC20(CallbackGroup<C>* p, u32 i, f32 v) { callAll(p, i, ro_006BB358[5], v); }
