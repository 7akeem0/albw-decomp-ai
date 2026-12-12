/* printed from the typed tree by t3c */
extern int G_006D216C[];
extern int G_006DFDA0[];
extern int G_006E0B1C[];
extern int G_006EB7A8[];
extern "C" void func_001510A4(int);
extern "C" int func_0035D6D0();
extern "C" void func_0036D0E0();
extern "C" int func_004EE540(int, int, int);
extern "C" int func_00503368(int);

void recovered(int p0)
{
  int loc0 = (((int)&G_006DFDA0) + 8);
  int loc1 = (loc0 + 184);
  int loc2;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  int loc7;
  int loc8;
  int loc9;
  int loc10;
  (*(int *)(p0) = loc0);
  (*(int *)((p0 + 800)) = loc1);
  (loc2 = (((int (*)(int, int, int))(func_0035D6D0))((p0 + 2800), loc1, loc0) + (-20)));
  ((void (*)(int))(func_0036D0E0))(loc2);
  (loc3 = (((int)&G_006EB7A8) + 8));
  (loc4 = (loc2 + (-1980)));
  (*(int *)(loc4) = (loc3 + 184));
  (loc5 = (loc4 + (-800)));
  (*(int *)(loc5) = loc3);
  ((void (*)(int, int))(func_0036D0E0))((loc5 + 2152), loc3);
  ((void (*)(int))(func_0036D0E0))((loc5 + 2148));
  (loc6 = (((int)&G_006D216C) + 8));
  (loc7 = (loc6 + 152));
  (*(int *)(loc5) = loc6);
  (*(int *)((loc5 + 800)) = loc7);
  (loc8 = func_00503368((((int (*)(int, int))(func_0035D6D0))((loc5 + 1884), loc7) + (-740))));
  (loc9 = (((int)&G_006E0B1C) + 8));
  (loc10 = (loc9 + 92));
  (*(int *)((loc8 + (-344))) = loc10);
  (*(int *)((loc8 + (-1144))) = loc9);
  func_001510A4((func_004EE540((loc8 + (-104)), loc10, loc9) + (-1040)));
  return;
}

