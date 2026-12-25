//! 0x001001B0 sub_main_001001B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" short * sub_main_001001B0(s32 unused, u8 *param_1, u8 *param_2)
{
  short *psVar1;
  short *psVar2;
  int iVar3;
  bool bVar4;
  
  psVar1 = *(short **)(param_2 + 4);
  iVar3 = 0x40;
  psVar2 = (short *)(param_1 + 0xdf22);
  while (bVar4 = iVar3 != 0, iVar3 = iVar3 + -1, bVar4) {
    *psVar2 = *psVar1;
    psVar2 = psVar2 + 1;
    if (*psVar1 != 0) {
      psVar1 = psVar1 + 1;
    }
  }
  return (short *)(param_1 + 0xdf22);
}

