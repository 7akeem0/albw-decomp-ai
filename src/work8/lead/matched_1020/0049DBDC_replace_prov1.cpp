typedef unsigned char u8;
typedef unsigned int u32;

namespace eng {
struct CriticalSection {
    void lock();
    void unlock();
};
}
namespace eng {
template <class T> struct ScopedLock {
    T* m04;
    explicit ScopedLock(T* p) : m04(p) { m04->lock(); }
    virtual ~ScopedLock() { m04->unlock(); }
};
}

struct Sub { u8 p0[0x64]; void* m64; };

struct Obj {
  u8 p0[4];
  eng::CriticalSection cs;
};

extern void* func_0048D9D0(void*, Sub*);
extern void* func_0049DC40(Obj*, Sub*, int);

void* func_0049DBDC(Obj* self, Sub* s) {
  eng::ScopedLock<eng::CriticalSection> lock(&self->cs);
  if (s->m64) return func_0048D9D0(s->m64, s);
  return func_0049DC40(self, s, 0);
}
