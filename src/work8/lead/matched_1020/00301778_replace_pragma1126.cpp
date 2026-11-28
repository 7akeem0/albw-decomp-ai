typedef unsigned int u32;



class SafeString_006F5980 {
public:
    SafeString_006F5980(const char* s) : mStringTop(s) {}
    virtual void assureTerminationImpl_() const;
    const char* mStringTop;
};
extern char ro_0069E8C0[];
extern char ro_006F5988[];
extern char data_00709D28[];
extern void func_004A9120(unsigned, unsigned);
extern unsigned func_004CF478(unsigned, unsigned, unsigned);
extern unsigned func_00151148(unsigned, unsigned);
extern unsigned func_0014DBF4(unsigned, const SafeString_006F5980&, unsigned, unsigned);
unsigned func_00301778(unsigned a0, unsigned a1)
{
  unsigned t7, t8, t10;
  func_004A9120((*(unsigned *)((char *)data_00709D28)), (a1 + 0x48));
  *(unsigned *)((char *)a0 + 0x628) = *(unsigned *)((char *)a0 + 0x628) + 1;
  func_004CF478(*(unsigned *)((char *)a1 + 0x10), 0, 0);
  func_00151148(*(unsigned *)((char *)a1 + 0x14), 0);
  *(unsigned char *)((char *)a1) = 4;
  t7 = *(unsigned char *)((char *)a1 + 0xA);
  t8 = *(unsigned *)((char *)a0 + 0x610);
  if (t8 > t7) {
  }
  t10 = t8 > t7 ? *(unsigned *)((char *)(*(unsigned *)((char *)a0 + 0x618)) + (t7 << 2)) : 0;
  ((unsigned (*)(unsigned))*(unsigned *)((char *)*(unsigned *)((char *)t10) + 0x30))(t10);
  return (func_0014DBF4(a0, SafeString_006F5980((const char *)((unsigned)ro_0069E8C0)), a1 + 0x24, 0));
}
