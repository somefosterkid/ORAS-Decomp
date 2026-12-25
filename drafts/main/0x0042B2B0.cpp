//! 0x0042B2B0 sub_main_0042B2B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012BB4C(...);
extern int data_0042B42C;
extern int data_0042B48C;
extern int data_0042B490;
extern int data_0042B494;
extern u32 data_0042B498;
extern int data_005DFD84;
extern int data_0042B4A0[];
extern "C" undefined4 * sub_main_0042B2B0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  *param_1 = data_0042B42C;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  param_1[0x40d] = 0;
  uVar7 = param_2[1];
  param_1[1] = *param_2;
  param_1[2] = uVar7;
  param_1[0x40e] = 0;
  param_1[0x40f] = 0;
  param_1[0x410] = 0;
  param_1[0x411] = 0;
  param_1[0x412] = 0;
  iVar3 = data_0042B494;
  iVar2 = data_0042B490;
  iVar1 = data_0042B48C;
  *(undefined4 *)(data_0042B48C + 0x54) = 0x1e;
  *(undefined4 *)(iVar1 + 0x60) = param_3;
  iVar6 = 0;
  *(undefined1 *)(iVar1 + 5) = 0;
  do {
    iVar4 = data_005DFD84;
    iVar8 = iVar2 + iVar6 * data_0042B498 * 4;
    *(undefined4 *)(iVar8 + 0x5004) = 0;
    *(undefined4 *)(iVar8 + 0x5008) = 0;
    *(undefined4 *)(iVar8 + 0x500c) = 0;
    *(undefined4 *)(iVar8 + 0x5010) = 0;
    *(undefined4 *)(iVar8 + 0x5014) = 0;
    *(undefined4 *)(iVar8 + 0x5018) = 0;
    *(undefined1 *)(iVar1 + 0x4c + iVar6) = 0;
    *(undefined4 *)(iVar3 + iVar6 * 4) = 0;
    *(undefined1 *)(iVar1 + 0x48 + iVar6) = 0;
    *(undefined4 *)((int)param_1 + iVar4 + iVar6 * 4) = 0;
    *(undefined4 *)(iVar3 + 0x10 + iVar6 * 4) = 0;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  *(undefined1 *)(iVar1 + 3) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  piVar5 = data_0042B4A0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined1 *)(iVar1 + 4) = 0;
  *(undefined1 *)(iVar1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x1055) = 0;
  *(undefined1 *)(*piVar5 + 0x45) = 0;
  *(undefined4 *)(iVar1 + 0x58) = param_1[1];
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  if (*(char *)(*(int *)(iVar1 + 0x60) + 0x20) == '\a') {
    uVar7 = sub_main_0012BB4C(param_2[1],0x1000,4);
    *(undefined4 *)(iVar1 + 0x5c) = uVar7;
  }
  return param_1;
}

