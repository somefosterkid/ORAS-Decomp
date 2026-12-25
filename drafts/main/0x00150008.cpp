//! 0x00150008 sub_main_00150008
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00169100(undefined4 param_1,uint param_2);
extern "C" uint sub_main_00150008(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  undefined4 uStack00000008;
  
  uStack00000008 = param_5;
  if (3 < param_2) {
    param_2 = 3;
  }
  uVar1 = sub_main_00169100(param_1,5);
  return (uVar1 & 0xff) +
         (uint)((ulonglong)(uint)((int)(short)(uVar1 & 0xff) * (int)(short)param_2 * 0x14) *
                (ulonglong)((int)0x51EB851F) >> 0x25) & 0xff;
}

