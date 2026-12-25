//@flags: O2
//! 0x0050D870 sub_main_0050D870
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E0BC[];
extern u32 data_0061E0C0[];
extern u8 data_0066E008[];
extern "C" void sub_main_0050D870(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  piVar2 = data_0061E0BC;
  iVar1 = ((int)data_0066E008);
  *(undefined1 *)(((int)data_0066E008) + 0x13) = 0;
  { int sb0 = iVar1 + 0x9C; puVar4 = (undefined4 *)*piVar2;
  uVar5 = (int)puVar4 - *(int *)(*(int *)(sb0 + 0x0) + 4);
  *(uint *)(*(int *)(sb0 + 0x0) + 0xc) = uVar5;
  uVar3 = ((undefined4)0x8025E);
  if (((uVar5 & 8) != 0) && (puVar4 < (undefined4 *)*data_0061E0C0)) {
    *puVar4 = 0;
    puVar4[1] = uVar3;
    *piVar2 = (int)(puVar4 + 2);
  }
  *param_1 = *(undefined4 *)(sb0 + 0xCC);
  *param_2 = (*piVar2 - *(int *)(*(int *)(sb0 + 0x0) + 4)) - *(int *)(sb0 + 0xCC);
  *param_3 = *(undefined4 *)(sb0 + 0xD0);
  *param_4 = *(int *)(*(int *)(sb0 + 0x0) + 0x20) - *(int *)(sb0 + 0xD0); }
  return;
}

