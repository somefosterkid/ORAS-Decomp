//! 0x0020A298 sub_main_0020A298
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short sub_main_00173520(...);
extern "C" void sub_main_00178848(short *);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F504(void);
extern "C" int *sub_main_00184910(u32 size);
extern "C" undefined4 *sub_main_00188828(int);
extern "C" int sub_main_0018B1A0(int, int);
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_0018E400(int);
extern "C" int sub_main_00236D24(undefined4 *);
extern "C" int sub_main_0029427C(int);
extern "C" int sub_main_002B2B88(int);
extern int data_0020A584;
extern int data_0020A588;
extern undefined4 data_0020A58C;
extern int data_0020A590;
extern int data_0020A594;
extern int data_0020A598;
extern undefined4 data_0020A59C;
extern "C" int sub_main_0020A298(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  bool bVar1;
  short sVar2;
  int iVar3; int *iVar3_p;
  int *piVar4;
  int iVar5; int *iVar5_p; int *iVar5_p2;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  short asStack_30 [6];
  
  *param_1 = data_0020A584;
  *(char *)(param_1 + 1) = (char)param_2;
  iVar3 = sub_main_0018E400(param_2);
  *(uint *)(iVar3 + 4) = (uint)*(byte *)(param_1 + 1);
  *param_1 = data_0020A588;
  iVar3 = sub_main_0018BF44();
  if (iVar3 == 0) {
    iVar3_p = sub_main_00184910(0x3c4);
    if (iVar3_p != 0) {
      sub_main_0017F504();
    }
  }
  else {
    iVar3 = sub_main_0018BF44();
    piVar4 = (int *)(iVar3 + 4);
    do {
      bVar1 = (bool)((void)(piVar4), 1);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  uVar8 = data_0020A58C;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = uVar8;
  param_1[3] = param_3;
  iVar3 = sub_main_00236D24(param_1 + 5);
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(undefined1 *)(iVar3 + 0x58) = 0;
  *(char *)(iVar3 + 0x59) = (char)iVar3;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar5_p = sub_main_00184910(0x700);
  ((int * *)piVar4)[2] = iVar5_p;
  *piVar4 = *(int *)(iVar3 + 0x40);
  piVar4[1] = 0x20;
  *(int *)(iVar3 + 0x40) = (int)piVar4;
  iVar5 = piVar4[2];
  *(int *)(iVar3 + 0x48) = iVar5;
  *(int *)(iVar3 + 0x4c) = iVar5 + 0x700;
  puVar6 = *(undefined1 **)(iVar3 + 0x48);
  *(undefined1 **)(iVar3 + 0x48) = puVar6 + 0x38;
  *(undefined4 *)(puVar6 + 8) = 0;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  *puVar6 = 0;
  *(undefined1 **)(iVar3 + 0x50) = puVar6;
  *(undefined4 *)(puVar6 + 4) = 0;
  *(int *)(*(int *)(iVar3 + 0x50) + 8) = *(int *)(iVar3 + 0x50);
  *(int *)(*(int *)(iVar3 + 0x50) + 0xc) = *(int *)(iVar3 + 0x50);
  piVar10 = (int *)(iVar3 + 0x5c);
  *piVar10 = 0;
  *(undefined4 *)(iVar3 + 0x60) = 0;
  *(undefined4 *)(iVar3 + 100) = 0;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar5_p2 = sub_main_00184910(0xc);
  ((int * *)piVar4)[2] = iVar5_p2;
  *piVar4 = *piVar10;
  piVar4[1] = 1;
  *piVar10 = (int)piVar4;
  iVar5 = piVar4[2];
  *(int *)(iVar3 + 100) = iVar5;
  *(int *)(iVar3 + 0x68) = iVar5 + 0xc;
  *(int *)(iVar3 + 0x6c) = iVar5;
  *(int *)(iVar3 + 100) = iVar5 + 0xc;
  *(int *)iVar5 = iVar5;
  *(int *)(*(int *)(iVar3 + 0x6c) + 4) = *(int *)(iVar3 + 0x6c);
  *(undefined4 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  iVar3 = sub_main_0029427C(iVar3 + 0x88);
  *(undefined4 *)(iVar3 + 8) = data_0020A590;
  *(undefined2 *)(iVar3 + 0xc) = 0;
  iVar3 = sub_main_002B2B88(iVar3 + 0x10);
  iVar3 = sub_main_002B2B88(iVar3 + 0x1c);
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  iVar5 = sub_main_0018B1A0(iVar3 + 0x30,0x4000);
  iVar3 = data_0020A594;
  *(undefined1 *)(iVar5 + -0x68) = 0;
  *(undefined4 *)(iVar5 + -0x70) = 0;
  *(undefined4 *)(iVar5 + -0x6c) = 0;
  uVar8 = 0;
  if (*(char *)(iVar3 + 0xd) != '\0') {
    puVar7 = (undefined4 *)sub_main_00188828(*(undefined4 *)(iVar3 + 0x94));
    uVar8 = *puVar7;
  }
  *(undefined4 *)(iVar5 + -100) = uVar8;
  *(undefined4 *)(iVar5 + -0xec) = param_3;
  *(undefined2 *)(iVar5 + -0x60) = 0;
  sub_main_00178848(asStack_30);
  sVar2 = sub_main_00173520(data_0020A598);
  *(short *)(iVar5 + -0x50) = sVar2 + asStack_30[0];
  iVar9 = sub_main_0017F058();
  uVar8 = data_0020A59C;
  sub_main_0017E9BC(iVar9 + 0x4c);
  *(undefined4 *)(iVar9 + 0x40) = uVar8;
  *(int *)(iVar9 + 0x44) = iVar5 + -0xf8;
  sub_main_0017EA10(iVar9 + 0x4c);
  iVar9 = sub_main_0018BF44();
  *(int *)(iVar5 + -8) = iVar9 + 0xd4;
  switch(param_2) {
  default:
    *(undefined1 *)(iVar5 + -4) = 0;
    break;
  case 1:
  case 2:
  case 4:
  case 6:
  case 9:
  case 10:
    *(undefined1 *)(iVar5 + -4) = *(undefined1 *)(iVar3 + 0x27);
  }
  return iVar5 + -0xf8;
}

