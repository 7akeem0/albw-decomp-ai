typedef unsigned int u32;
namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}
struct Res { u32 a, b, c, d; Res() : a(0), b(0), c(0), d(0xffffffff) {} };
extern void* data_0070D7D0;
extern const char ro_0069E91C[];
extern "C" int func_005826A4(void*, Res*, const sead::SafeString*, const sead::SafeString*);
extern "C" u32 func_00178AE8(u32, u32, u32, u32);
extern "C" u32 func_00178CD8(u32 param_1, u32 param_2, const sead::SafeString* param_3)
{
  Res resource;
  sead::SafeString group(ro_0069E91C);
  if (func_005826A4(data_0070D7D0, &resource, &group, param_3) != 0) {
    return func_00178AE8(param_1, param_2, resource.a, resource.c);
  }
  return param_2;
}
