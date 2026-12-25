//! 0x00138AC8 sub_main_00138AC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern "C" int sub_main_0014A074(undefined4 *param_1);
extern "C" int * sub_main_00138AC8(int *param_1,u8 *param_2,uint param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3; undefined4 *iVar3_p;
  int iVar4; undefined4 *iVar4_p;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  piVar6 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  puVar2 = (undefined4 *)sub_main_0012BB30(piVar6,param_3 * 8 + 8,uVar1,1);
  puVar7 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar7 = puVar2 + 2;
    puVar2[1] = param_3;
    *puVar2 = 8;
  }
  *(short *)(param_1 + 1) = (short)param_3;
  *(undefined2 *)((int)param_1 + 6) = 0;
  iVar5 = 0;
  *param_1 = (int)puVar7;
  if ((param_3 & 0xffff) != 0) {
    do {
      piVar6 = *(int **)(param_2 + 4);
      puVar7 = (undefined4 *)(*param_1 + iVar5 * 8);
      uVar1 = (**(code **)(*piVar6 + 0x1c))(piVar6);
      iVar3_p = sub_main_0012BB30(piVar6,0xd4,uVar1,1);
      iVar4 = 0;
      if (iVar3_p != 0) {
        iVar3 = sub_main_0014A074((undefined4 *)((u8 *)iVar3_p + 0x14));
        iVar4 = iVar3 + -0x14;
        *(undefined1 *)(iVar3 + 0xa4) = 1;
      }
      puVar7[1] = iVar4;
      *(int * *)puVar7 = param_1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  piVar6 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  iVar4_p = sub_main_0012BB30(piVar6,0xd4,uVar1,1);
  iVar5 = 0;
  if (iVar4_p != 0) {
    iVar4 = sub_main_0014A074((undefined4 *)((u8 *)iVar4_p + 0x14));
    iVar5 = iVar4 + -0x14;
    *(undefined1 *)(iVar4 + 0xa4) = 1;
  }
  param_1[3] = iVar5;
  param_1[2] = (int)param_1;
  *(int **)(iVar5 + 0xc0) = param_1 + 2;
  *(int **)(param_1[3] + 0xc4) = param_1 + 2;
  return param_1;
}

