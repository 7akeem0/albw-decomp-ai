typedef unsigned char u8; typedef unsigned int u32;
namespace sead {
struct SafeString {
    SafeString(const char* s) : text(s) {}
    virtual void assureTerminationImpl_() const;
    const char* text;
};
}
extern "C" {
void func_001507D8(void*, const sead::SafeString&, int);
bool func_004C9B74(void*);
void func_004CA984(void*);
u8* func_004CADD8(void*, u32);
void func_0066A284(void*, int);
void func_004D838C(float*, const float*, float, float, float);
void func_004C9AFC(void*, const void*);
}
extern "C" void func_004CB248(u8* param_1)
{
  func_001507D8(param_1, sead::SafeString("SE_Bee_FLY_ATTACK"), 0);
  func_004CA984(param_1);
  u8* puVar2 = func_004CADD8(param_1, *(u32 *)(param_1 + 0x92c));
  if (puVar2 != 0) {
    *(u32 *)(param_1 + 0x8e8) = *(u32 *)(puVar2 + 0x3d0);
    *(u32 *)(param_1 + 0x8ec) = *(u32 *)(puVar2 + 0x3d4);
    *(u32 *)(param_1 + 0x8f0) = *(u32 *)(puVar2 + 0x3d8);
    func_004D838C((float*)(param_1 + 0x3d0), (float*)(param_1 + 0x8e8), 0.1f, 0.04f, 0.2f);
    func_004C9AFC(param_1, param_1 + 0x8e8);
    return;
  }
  puVar2 = param_1 + 0x8bc;
  int state = *(int *)(param_1 + 0x934);
  if (state != 7) {
    func_0066A284(puVar2, state);
    return;
  }
  if (func_004C9B74(param_1)) {
    func_0066A284(puVar2, 7);
    return;
  }
  func_0066A284(puVar2, 3);
}
