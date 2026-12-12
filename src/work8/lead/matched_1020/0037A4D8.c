/* printed from the typed tree by t3c */
extern int G_00706E20[];
extern int G_0070C8E0;
extern int G_0070FB60[];
extern int G_00711F50[];
extern "C" void func_0010F1F8(int);
extern "C" void func_00361610(int, int);
extern "C" void func_0037A634(int);
extern "C" void func_004AD9E8(int, int, int, int);
extern "C" void func_004EB194(int);
extern "C" int func_0052FBA0(int, int);
extern "C" int func_005406C4(int);

void recovered(int p0)
{
  int loc0 = p0;
  int loc1;
  int loc2;
  int loc3;
  int loc4;
  int loc5;
  int loc6;
  int loc7;
  int loc8;
  int loc9;
  int loc10;
  int loc11;
  int loc12;
  int loc13;
  func_0037A634(p0);
  (loc1 = (loc0 + 1792));
  if (((*(int *)((loc0 + 808))) > (*(short *)((loc1 + 184)))))
    goto dest_13;
  (loc2 = ((int)&G_0070FB60));
  func_00361610((*(int *)(loc2)), 1);
  (loc3 = (*(short *)((loc1 + 186))));
  if ((loc3 > 0))
    goto dest_20;
  goto dest_5;
dest_20:;
  (*(unsigned short *)((loc1 + 186)) = (loc3 + (-1)));
  return;
dest_5:;
  (loc4 = 1);
  if (((*(unsigned char *)((loc1 + 193))) != 0))
    goto dest_9;
  (loc5 = ((int)&G_00711F50));
  if (((*(unsigned char *)((loc1 + 194))) != 0))
    goto dest_8;
  func_004EB194((*(int *)(loc5)));
  (*(unsigned char *)((loc0 + 1986)) = loc4);
dest_8:;
  if ((func_005406C4((*(int *)(loc5))) == 0))
    goto dest_21;
dest_9:;
  func_004AD9E8(G_0070C8E0, (*(unsigned short *)((loc0 + 54))), (*(unsigned char *)((loc0 + 52))), 1);
  (loc6 = (*(int *)((loc0 + 1980))));
  (loc7 = (loc0 + 1980));
  if ((loc6 > 0))
    goto dest_19;
  goto dest_10;
dest_19:;
  (*(int *)(loc7) = (loc6 + (-1)));
  return;
dest_10:;
  if (((*(unsigned short *)((loc0 + 48))) != 0))
    goto dest_12;
  func_00361610((*(int *)(loc2)), 0);
dest_12:;
  (*(unsigned char *)((loc0 + 727)) = loc4);
  return;
dest_13:;
  (loc8 = (*(int *)((loc0 + 804))));
  (loc9 = (loc0 + 796));
  (loc10 = (loc8 + (-4)));
  (loc11 = (*(int *)((loc8 + 4))));
  if ((loc10 != loc9))
    goto dest_18;
  goto dest_21;
dest_18:;
  (loc12 = ((int)&G_00706E20));
dest_14:;
  if ((func_0052FBA0(((*(int *)(loc12)) + 252860), (*(int *)(loc10))) != 0))
    goto dest_16;
  goto dest_17;
dest_15:;
  (loc13 = (loc0 + 800));
  func_0010F1F8((loc10 + 4));
  (*(int *)((loc13 + 8)) = ((*(int *)((loc13 + 8))) + (-1)));
  (*(int *)(loc10) = (*(int *)((loc13 + 12))));
  (*(int *)((loc13 + 12)) = loc10);
dest_16:;
  (loc10 = (loc11 + (-4)));
  (loc11 = (*(int *)((loc11 + 4))));
  if ((loc10 != loc9))
    goto dest_14;
dest_21:;
  return;
dest_17:;
  goto dest_15;
}

