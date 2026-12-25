//! 0x0014E5CC sub_main_0014E5CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005A459C;
extern int data_005A44C5;
extern "C" void sub_main_0014E5CC(int param_1,undefined4 param_2,u32 param_3,uint param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  if ((iVar3 = *(int *)(param_1 + 0xc)) == 0) {
    return;
  }
  uVar2 = param_4 & 7;
  param_4 = param_4 >> 3;
  if (uVar2 + param_3 <= 8) {
    *(byte *)(iVar3 + param_4) =
         *(byte *)(iVar3 + param_4) & ~((byte)(&data_005A459C)[param_3] >> uVar2);
    return;
  }
  param_3 = param_3 - (-uVar2 + 8);
  iVar1 = ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x1d)) >> 3) + -1;
  *(byte *)(iVar3 + param_4) = *(byte *)(iVar3 + param_4) & ~(&data_005A44C5)[-uVar2];
  iVar3 = param_4 + 1;
  if (iVar1 != -1) {
    do {
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + iVar3) = 0;
      iVar3 = iVar3 + 1;
    } while (bVar4);
  }
  *(byte *)(*(int *)(param_1 + 0xc) + iVar3) =
       *(byte *)(*(int *)(param_1 + 0xc) + iVar3) & ~(&data_005A459C)[param_3 % 8];
  return;
}

