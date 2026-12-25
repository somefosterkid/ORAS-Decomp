//! 0x00175E90 sub_main_00175E90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00175E90 sub_main_00175E90
extern "C" u16 sub_main_00175E90(s32 unused1, s32 unused, u16 *param_1, uint param_2)
{
  u16 *psVar1;
  u16 sVar2;
  u16 *psVar3;
  u16 sVar4;
  
  sVar2 = 0;
  if (1 < param_2) {
    psVar3 = param_1 + -1;
    if ((int)(param_2 * 0x40000000) < 0) {
      sVar2 = *param_1;
      psVar3 = param_1;
    }
    sVar4 = 0;
    for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
      psVar1 = psVar3 + 1;
      psVar3 = psVar3 + 2;
      sVar2 = sVar2 + *psVar1;
      sVar4 = sVar4 + *psVar3;
    }
    sVar2 = sVar2 + sVar4;
  }
  return sVar2;
}

