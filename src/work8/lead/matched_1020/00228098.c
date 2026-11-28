extern int func_002C11E8(void *req, int id, int arg, int flag);
extern void func_0016898C(int ctrl, int req);
extern void func_0036C45C(void *p);
extern void func_004CF478(int a, int b, int c);
extern void func_00151148(int a, int b);

void func_00228098(int param_1)
{
  int iVar1;
  int uVar2;
  unsigned char auStack_68 [96];

  iVar1 = *(int *)(*(int *)(param_1 + 0x68c) + 0x14);
  if (*(char *)(iVar1 + 0x1c) == '\0') {
    if (((float)0.0f) <= *(float *)(iVar1 + 0x10)) {
      if (*(float *)(iVar1 + 8) != *(float *)(iVar1 + 0x14)) {
        goto L1;
      }
    }
    else {
      if (*(float *)(iVar1 + 8) <= ((float)0.0f)) {
      }
      else {
        goto L1;
      }
    }
    uVar2 = func_002C11E8(auStack_68,0x11,10,0);
    func_0016898C(*(int *)(param_1 + 0x68c),uVar2);
  }
L1:
  func_0036C45C((void *)(param_1 + 0x48c));
  if (*(unsigned *)(param_1 + 0x550) < *(unsigned *)(param_1 + 0x554)) goto L2;
  {
    func_004CF478(*(int *)(param_1 + 0x594), 0, 0);
    func_00151148(*(int *)(param_1 + 0x698), 0);
  }
L2:
  if (*(int *)(param_1 + 0x578) == 6) {
    *(unsigned char *)(param_1 + 0x2d7) = 1;
  }
}
