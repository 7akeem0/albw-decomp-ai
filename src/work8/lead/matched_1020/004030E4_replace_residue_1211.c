// Callee 004030E4 and nearby callers from the Q14 packet.

typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7;
typedef unsigned long long undefined8; typedef unsigned char byte; typedef unsigned int uint;
typedef unsigned short ushort; typedef unsigned char uchar; typedef unsigned long ulong;
typedef long long longlong; typedef unsigned long long ulonglong; typedef int int3; typedef unsigned int uint3;
typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long uint5;
typedef unsigned long long uint6; typedef unsigned long long uint7; typedef long double float10;
typedef unsigned char bool; typedef unsigned short wchar16; typedef unsigned short char16;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned long long qword;
typedef int code(); typedef unsigned char unkbyte; typedef unsigned int unkuint; typedef signed char schar; typedef signed char sbyte;
#pragma diag_warning 513,144,167,147,120,191,1293,174,177,550,940,1
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1

extern char G_006F81F8[];
extern char G_006F8210[];
extern char G_006F8218[];
extern char G_006F8230[];

extern int func_00401160();
extern int func_00401434();
extern int func_00401498();
extern int func_004018A8();
extern int func_00401C98();
extern unsigned func_00401D90(int, unsigned);
extern int func_00402470();
extern int func_0040279C();
extern int func_00402B98();
extern int func_00402F68();
extern undefined4 func_004030E4(int, undefined4, int, int, int, int);
extern void func_00403154(undefined4, undefined4, int, undefined4, undefined4);
extern int func_00403360();
extern int func_00403444();
extern undefined4 func_00403534(undefined4, undefined4, int, undefined4, const float*);
extern undefined4 func_00403694(int, undefined4, int, undefined4, const float*, const float*);
extern undefined4 func_00403848(int, undefined4, int, undefined4, const float*, const float*);
extern undefined4 func_00403A38(int, undefined4, int, undefined4, const float*, const float*);
extern undefined4 func_00403BEC(int, undefined4, int, undefined4, const float*, const float*);
extern int func_0041F5E4();

undefined4 func_004030E4(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6)
{
  if (((0x17 < (uint)*(byte *)(param_1 + 0x30) + param_3) ||
      (0x20 < (uint)*(byte *)(param_1 + 0x31) + param_4)) ||
     (0x20 < (uint)*(byte *)(param_1 + 0x33) + param_5)) {
    if (*(byte *)(param_1 + 0x30) != 0) {
      param_2 = func_00401D90(param_1, param_2);
    }
    if (param_6 != 0) {
      *(undefined1 *)(param_1 + 0x31) = 0;
      *(undefined1 *)(param_1 + 0x32) = 0;
    }
  }
  return param_2;
}

void func_00403154(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float bounds[4];
  
  bounds[0] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xac)));
  bounds[1] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xae)));
  bounds[2] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xb0)));
  bounds[3] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xb2)));
  cVar1 = *(char *)(param_3 + 0xcd);
  if (cVar1 == '\x01') {
    param_2 = func_00402470(param_1, param_2, param_3, param_4, param_5, bounds);
  }
  else if (cVar1 == '\x04') {
    param_2 = func_0040279C(param_1, param_2, param_3, param_4, param_5, bounds);
  }
  else if (cVar1 == '\b') {
    param_2 = func_00402B98(param_1, param_2, param_3, param_4, param_5, bounds);
  }
  if (((*(byte *)(param_3 + 0xce) & 4) == 0) && (*(int *)(param_3 + 0xd4) != 0)) {
    uVar2 = func_004030E4(param_1, param_2, 1, 0, 7, 0);
    if ((*(byte *)(param_3 + 0xce) & 1) == 0) {
      func_00401498(param_1, param_3 + 0xb4, *(undefined1 *)(param_3 + 0x46));
    }
    uVar3 = *(undefined4 *)(param_3 + 0xd4);
    uVar2 = func_00401160(param_1, uVar2, uVar3);
    uVar2 = func_004018A8(param_1, uVar2, uVar3);
    uVar2 = func_00401C98(param_1, uVar2, param_4, param_3, uVar3, *(undefined4 *)(param_3 + 200));
    func_00402F68(param_1, uVar2, param_3, param_4, param_5, bounds);
  }
  return;
}

undefined4 func_00403534(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, const float* param_5)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float bounds[4];
  
  bounds[0] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xac)));
  bounds[1] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xae)));
  bounds[2] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xb0)));
  bounds[3] = ((float)(unsigned)((uint)*(ushort *)(param_3 + 0xb2)));
  cVar1 = *(char *)(param_3 + 0xcd);
  if (cVar1 == '\x01') {
    uVar2 = func_00403694(param_1, param_2, param_3, param_4, param_5, bounds);
  }
  else {
    if (cVar1 != '\x02' && cVar1 != '\x04') {
      return param_2;
    }
    uVar2 = func_00403848(param_1, param_2, param_3, param_4, param_5, bounds);
  }
  if (((*(byte *)(param_3 + 0xce) & 4) == 0) && (*(int *)(param_3 + 0xd4) != 0)) {
    uVar2 = func_004030E4(param_1, uVar2, 1, 0, 7, 0);
    if ((*(byte *)(param_3 + 0xce) & 1) == 0) {
      func_00401498(param_1, param_3 + 0xb4, *(undefined1 *)(param_3 + 0x46));
    }
    uVar3 = *(undefined4 *)(param_3 + 0xd4);
    uVar2 = func_004018A8(param_1, uVar2, uVar3);
    uVar2 = func_00401C98(param_1, uVar2, param_4, param_3, uVar3, *(undefined4 *)(param_3 + 200));
    uVar2 = func_00402F68(param_1, uVar2, param_3, param_4, param_5, bounds);
  }
  return uVar2;
}

undefined4 func_00403694(int param_1, undefined4 param_2, int param_3, undefined4 param_4, const float* param_5, const float* param_6)
{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  
  if (((*(char *)(param_3 + 0xcd) != '\0') &&
      (iVar7 = *(int *)(*(int *)(param_3 + 0xd0) + 4), iVar7 != 0)) &&
     ((*(uint *)(iVar7 + 0x78) & 3) != 0)) {
    uVar5 = func_00401160(param_1, param_2, iVar7);
    uVar5 = func_00403360(param_1, uVar5, iVar7);
    uVar5 = func_00403444(param_1, uVar5, param_4, param_3, iVar7);
    puVar4 = ((uint *)G_006F81F8);
    puVar3 = ((uint *)G_006F8210);
    bVar1 = *(byte *)(param_3 + 0xce);
    uVar6 = *((uint *)G_006F81F8) | *((uint *)G_006F8210);
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar6 | 0x40000000;
    }
    func_00401434(param_1, uVar6);
    fVar8 = *param_5;
    fVar9 = param_5[1];
    uVar12 = *param_6;
    uVar10 = *(undefined4 *)(param_3 + 0x40);
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar14 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar14;
    cVar2 = *(char *)(param_1 + 0x33);
    *(undefined4 *)(iVar7 + 0x3f8) = uVar12;
    *(undefined4 *)(iVar7 + 0x3fc) = uVar10;
    *(float *)(iVar7 + 0x400) = fVar8;
    *(float *)(iVar7 + 0x404) = fVar9;
    *(char *)(param_1 + 0x33) = cVar2 + '\x01';
    func_0041F5E4(param_1);
    param_2 = func_004030E4(param_1, uVar5, 1, 0, 1, 0);
    uVar6 = puVar4[1] | puVar3[1];
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar6 | 0x40000000;
    }
    func_00401434(param_1, uVar6);
    fVar8 = *param_5;
    fVar13 = *(float *)(param_3 + 0x3c);
    fVar11 = (float)param_6[1];
    uVar5 = *(undefined4 *)(param_3 + 0x40);
    fVar9 = param_5[1];
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar10 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar10;
    cVar2 = *(char *)(param_1 + 0x33);
    *(float *)(iVar7 + 0x3f8) = fVar11;
    *(undefined4 *)(iVar7 + 0x3fc) = uVar5;
    *(float *)(iVar7 + 0x400) = (fVar8 + fVar13) - fVar11;
    *(float *)(iVar7 + 0x404) = fVar9;
    *(char *)(param_1 + 0x33) = cVar2 + '\x01';
    func_0041F5E4(param_1);
  }
  return param_2;
}

undefined4 func_00403848(int param_1, undefined4 param_2, int param_3, undefined4 param_4, const float* param_5, const float* param_6)
{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  
  if ((*(char *)(param_3 + 0xcd) != '\0') &&
     (iVar8 = *(int *)(*(int *)(param_3 + 0xd0) + 4), iVar8 != 0)) {
    uVar3 = func_00401160(param_1, param_2, iVar8);
    uVar3 = func_00403360(param_1, uVar3, iVar8);
    uVar3 = func_00403444(param_1, uVar3, param_4, param_3, iVar8);
    iVar8 = ((int)G_006F81F8);
    puVar2 = ((uint *)G_006F8210);
    uVar5 = *((uint *)G_006F8210) | *(uint *)(((int)G_006F81F8) + (uint)**(byte **)(param_3 + 0xd0) * 4);
    if ((*(byte *)(param_3 + 0xce) & 1) == 0) {
      uVar5 = uVar5 | 0x40000000;
    }
    func_00401434(param_1, uVar5);
    fVar6 = *param_5;
    uVar7 = *param_6;
    fVar9 = param_5[1];
    uVar10 = *(undefined4 *)(param_3 + 0x40);
    iVar4 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar12 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar12;
    cVar1 = *(char *)(param_1 + 0x33);
    *(undefined4 *)(iVar4 + 0x3f8) = uVar7;
    *(undefined4 *)(iVar4 + 0x3fc) = uVar10;
    *(float *)(iVar4 + 0x400) = fVar6;
    *(float *)(iVar4 + 0x404) = fVar9;
    *(char *)(param_1 + 0x33) = cVar1 + '\x01';
    func_0041F5E4(param_1);
    if ((*(byte *)(param_3 + 0xcd) < 2) ||
       (iVar4 = *(int *)(*(int *)(param_3 + 0xd0) + 0xc), iVar4 == 0)) {
      return uVar3;
    }
    uVar3 = func_004030E4(param_1, uVar3, 1, 0, 1, 0);
    param_2 = func_00403360(param_1, uVar3, iVar4);
    uVar5 = puVar2[1] | *(uint *)(iVar8 + (uint)*(byte *)(*(int *)(param_3 + 0xd0) + 8) * 4);
    if ((*(byte *)(param_3 + 0xce) & 1) == 0) {
      uVar5 = uVar5 | 0x40000000;
    }
    func_00401434(param_1, uVar5);
    fVar9 = *param_5;
    fVar13 = *(float *)(param_3 + 0x3c);
    fVar11 = (float)param_6[1];
    fVar6 = param_5[1];
    uVar3 = *(undefined4 *)(param_3 + 0x40);
    iVar8 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar7 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar7;
    cVar1 = *(char *)(param_1 + 0x33);
    *(float *)(iVar8 + 0x3f8) = fVar11;
    *(undefined4 *)(iVar8 + 0x3fc) = uVar3;
    *(float *)(iVar8 + 0x400) = (fVar9 + fVar13) - fVar11;
    *(float *)(iVar8 + 0x404) = fVar6;
    *(char *)(param_1 + 0x33) = cVar1 + '\x01';
    func_0041F5E4(param_1);
  }
  return param_2;
}

undefined4 func_00403A38(int param_1, undefined4 param_2, int param_3, undefined4 param_4, const float* param_5, const float* param_6)
{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  
  if (((*(char *)(param_3 + 0xcd) != '\0') &&
      (iVar7 = *(int *)(*(int *)(param_3 + 0xd0) + 4), iVar7 != 0)) &&
     ((*(uint *)(iVar7 + 0x78) & 3) != 0)) {
    uVar5 = func_00401160(param_1, param_2, iVar7);
    uVar5 = func_00403360(param_1, uVar5, iVar7);
    uVar5 = func_00403444(param_1, uVar5, param_4, param_3, iVar7);
    puVar4 = ((uint *)G_006F8218);
    puVar3 = ((uint *)G_006F8230);
    bVar1 = *(byte *)(param_3 + 0xce);
    uVar6 = *((uint *)G_006F8218) | *((uint *)G_006F8230);
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar6 | 0x40000000;
    }
    func_00401434(param_1, uVar6);
    fVar8 = *param_5;
    fVar9 = param_5[1];
    uVar12 = *param_6;
    uVar10 = *(undefined4 *)(param_3 + 0x40);
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar14 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar14;
    cVar2 = *(char *)(param_1 + 0x33);
    *(undefined4 *)(iVar7 + 0x3f8) = uVar12;
    *(undefined4 *)(iVar7 + 0x3fc) = uVar10;
    *(float *)(iVar7 + 0x400) = fVar8;
    *(float *)(iVar7 + 0x404) = fVar9;
    *(char *)(param_1 + 0x33) = cVar2 + '\x01';
    func_0041F5E4(param_1);
    param_2 = func_004030E4(param_1, uVar5, 1, 0, 1, 0);
    uVar6 = puVar4[1] | puVar3[1];
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar6 | 0x40000000;
    }
    func_00401434(param_1, uVar6);
    fVar8 = *param_5;
    fVar13 = *(float *)(param_3 + 0x3c);
    fVar11 = (float)param_6[1];
    uVar5 = *(undefined4 *)(param_3 + 0x40);
    fVar9 = param_5[1];
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar10 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar10;
    cVar2 = *(char *)(param_1 + 0x33);
    *(float *)(iVar7 + 0x3f8) = fVar11;
    *(undefined4 *)(iVar7 + 0x3fc) = uVar5;
    *(float *)(iVar7 + 0x400) = (fVar8 + fVar13) - fVar11;
    *(float *)(iVar7 + 0x404) = fVar9;
    *(char *)(param_1 + 0x33) = cVar2 + '\x01';
    func_0041F5E4(param_1);
  }
  return param_2;
}

undefined4 func_00403BEC(int param_1, undefined4 param_2, int param_3, undefined4 param_4, const float* param_5, const float* param_6)
{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  
  if ((*(char *)(param_3 + 0xcd) != '\0') &&
     (iVar8 = *(int *)(*(int *)(param_3 + 0xd0) + 4), iVar8 != 0)) {
    uVar3 = func_00401160(param_1, param_2, iVar8);
    uVar3 = func_00403360(param_1, uVar3, iVar8);
    uVar3 = func_00403444(param_1, uVar3, param_4, param_3, iVar8);
    iVar8 = ((int)G_006F8218);
    puVar2 = ((uint *)G_006F8230);
    uVar5 = *((uint *)G_006F8230) | *(uint *)(((int)G_006F8218) + (uint)**(byte **)(param_3 + 0xd0) * 4);
    if ((*(byte *)(param_3 + 0xce) & 1) == 0) {
      uVar5 = uVar5 | 0x40000000;
    }
    func_00401434(param_1, uVar5);
    fVar6 = *param_5;
    uVar7 = *param_6;
    fVar9 = param_5[1];
    uVar10 = *(undefined4 *)(param_3 + 0x40);
    iVar4 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar12 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar12;
    cVar1 = *(char *)(param_1 + 0x33);
    *(undefined4 *)(iVar4 + 0x3f8) = uVar7;
    *(undefined4 *)(iVar4 + 0x3fc) = uVar10;
    *(float *)(iVar4 + 0x400) = fVar6;
    *(float *)(iVar4 + 0x404) = fVar9;
    *(char *)(param_1 + 0x33) = cVar1 + '\x01';
    func_0041F5E4(param_1);
    if ((*(byte *)(param_3 + 0xcd) < 2) ||
       (iVar4 = *(int *)(*(int *)(param_3 + 0xd0) + 0xc), iVar4 == 0)) {
      return uVar3;
    }
    uVar3 = func_004030E4(param_1, uVar3, 1, 0, 1, 0);
    param_2 = func_00403360(param_1, uVar3, iVar4);
    uVar5 = puVar2[1] | *(uint *)(iVar8 + (uint)*(byte *)(*(int *)(param_3 + 0xd0) + 8) * 4);
    if ((*(byte *)(param_3 + 0xce) & 1) == 0) {
      uVar5 = uVar5 | 0x40000000;
    }
    func_00401434(param_1, uVar5);
    fVar9 = *param_5;
    fVar13 = *(float *)(param_3 + 0x3c);
    fVar11 = (float)param_6[1];
    fVar6 = param_5[1];
    uVar3 = *(undefined4 *)(param_3 + 0x40);
    iVar8 = param_1 + (uint)*(byte *)(param_1 + 0x33) * 0x10;
    uVar7 = ((float)(unsigned)(*(byte *)(param_1 + 0x33) + 0x20));
    *(undefined4 *)(param_1 + 0x600) = uVar7;
    cVar1 = *(char *)(param_1 + 0x33);
    *(float *)(iVar8 + 0x3f8) = fVar11;
    *(undefined4 *)(iVar8 + 0x3fc) = uVar3;
    *(float *)(iVar8 + 0x400) = (fVar9 + fVar13) - fVar11;
    *(float *)(iVar8 + 0x404) = fVar6;
    *(char *)(param_1 + 0x33) = cVar1 + '\x01';
    func_0041F5E4(param_1);
  }
  return param_2;
}
