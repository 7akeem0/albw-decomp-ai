typedef unsigned char u8; typedef unsigned int u32;
namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}
struct Sm { void change(int s); };
struct Counter {
    u32 cur; u32 max;
    bool step() { Counter c = *this; if (c.cur < c.max) { cur = c.cur + 1; return true; } return false; }
};
struct Bee {
    u8 pad[0x8bc]; Sm m8bc; u8 pad2[0x9c8 - 0x8bd]; Counter m9c8;
};
extern "C" {
void func_001507D8(void*, const sead::SafeString&, int);
int func_004CA984(void*);
u8* func_00520FC0(void*);
void func_0066A284(Sm*, int);
void func_004C9AFC(void*, const void*);
}
extern "C" void func_004CAAD0(Bee* self)
{
  func_001507D8(self, sead::SafeString("SE_Bee_FLY_ATTACK"), 0);
  if (func_004CA984(self) == 0) {
    if (!self->m9c8.step()) {
      func_0066A284(&self->m8bc, 4);
    }
    func_004C9AFC(self, func_00520FC0(self));
    return;
  }
  func_0066A284(&self->m8bc, 9);
}
