//! 0x004C9008 sub_main_004C9008
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_004C9008(u8 *param_1,uint param_2,uint param_3)
{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 8))
                    (*(int **)(param_1 + 0x14),0x74696d67,*(int *)(param_1 + 0xc) + param_2 * 0x40,
                     param_2);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if (uVar1 != 0) {
    iVar2 = *(int *)param_3;
  }
  if (uVar1 == 0 || iVar2 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}

