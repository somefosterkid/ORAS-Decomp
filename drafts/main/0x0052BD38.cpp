//@flags: fpreg
//! 0x0052BD38 sub_main_0052BD38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0052BD9C;
extern "C" void sub_main_0052BD38(int *param_1,u8 *param_2)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = **(int **)(param_2 + 0x14);
  param_1[1] = data_0052BD9C;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 9) = 2;
  piVar2 = (int *)(*(int *)(iVar3 + 8) + 4);
  *param_1 = *(int *)(iVar3 + 8);
  do {
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  iVar4 = *(int *)(iVar3 + 0x14);
  iVar5 = *(int *)(iVar3 + 0x18);
  iVar6 = *(int *)(iVar3 + 0x1c);
  iVar7 = *(int *)(iVar3 + 0x20);
  iVar8 = *(int *)(iVar3 + 0x24);
  iVar9 = *(int *)(iVar3 + 0x28);
  param_1[2] = *(int *)(iVar3 + 0x10);
  param_1[3] = iVar4;
  param_1[4] = iVar5;
  param_1[5] = iVar6;
  param_1[6] = iVar7;
  param_1[7] = iVar8;
  param_1[8] = iVar9;
  return;
}

