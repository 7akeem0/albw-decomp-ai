/* printed from the typed tree by t3c */
extern int G_006E3030[];
extern "C" void func_002D439C(int, int);
extern "C" void func_002D5D3C(int);
extern "C" int func_004EE540(int, int);

void recovered(int p0)
{
  int loc0;
  (*(int *)(p0) = (((int)&G_006E3030) + 8));
  func_002D439C((*(int *)((p0 + 112))), (p0 + 344));
  (loc0 = 1);
  (*(float *)(((*(int *)((p0 + 80))) + 352)) = 0.0f);
  (*(unsigned char *)(((*(int *)((p0 + 80))) + 358)) = loc0);
  (*(unsigned char *)(((*(int *)((p0 + 44))) + 199)) = loc0);
  func_002D5D3C((func_004EE540((p0 + 208), loc0) + (-208)));
  return;
}

