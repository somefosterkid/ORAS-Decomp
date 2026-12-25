//! 0x00207ECC sub_main_00207ECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" int * sub_main_00188828(...);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" int sub_main_0018CCFC(...);
extern "C" void sub_main_00204CF0(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int * sub_main_0056E45C(...);
extern u8 data_006124E0[];
extern u8 data_0066A0A8[];
extern "C" void sub_main_00207ECC(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  undefined1 auStack_b8 [4];
  int iStack_b4;
  undefined1 uStack_53;
  undefined1 auStack_50 [20];
  int iStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  sub_main_001784F0(auStack_b8);
  if (param_3 != 0) {
    sub_main_00204CF0(auStack_b8,param_3);
  }
  sub_main_0018BCBC(auStack_50);
  (**(code **)(**(int **)(((int)data_006124E0) + 0xa8) + 8))(*(int **)(((int)data_006124E0) + 0xa8),auStack_50);
  iVar2 = ((int)data_006124E0);
  if (!(iStack_3c == 0)) {
    sub_main_0018CCFC(auStack_b8);
    uStack_53 = 0;
    sub_main_0018A734(iStack_b4,((int *)"..."));
  }
  else {
    sub_main_0018CCFC(auStack_b8);
    uStack_53 = 0;
    sub_main_0018A734(iStack_b4,((int *)"..."));
  }
  iVar3 = ((int)data_0066A0A8);
  if (*(char *)(iVar2 + 0xd) != '\0') {
    piVar4 = (int *)sub_main_00188828(*(undefined4 *)(iVar2 + 0x94));
    if (*piVar4 != 0) {
      puVar5 = (ushort *)(*(int *)(iVar3 + 8) + *piVar4 * 2);
      goto LAB_00207db4;
    }
  }
  puVar5 = (ushort *)(iVar3 + 0xc);
LAB_00207db4:
  uVar1 = *puVar5;
  sub_main_0018CCFC(auStack_b8);
  *(ushort *)(iStack_b4 + 6) = uVar1 << 8 | uVar1 >> 8;
  uStack_53 = 0;
  (**(code **)(*param_2 + 0x6c))(&uStack_34,param_2,auStack_b8,param_4);
  sub_main_0056E45C(auStack_50);
  sub_main_00205618(auStack_b8);
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  return;
}

