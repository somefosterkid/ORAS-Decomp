//@flags: O2
//! 0x00142E0C sub_main_00142E0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00142E0C(byte *param_1,short *param_2,uint param_3)
{
  byte *pbVar1;
  short *psVar2;
  
  if (param_3 != 0) {
    pbVar1 = param_1 + -1;
    psVar2 = param_2 + -1;
    if ((param_3 & 1) != 0) {
      *param_2 = (ushort)*param_1 << 8;
      pbVar1 = param_1;
      psVar2 = param_2;
  }
    for (param_3 = param_3 >> 1; param_3 != 0; param_3 = param_3 - 1) {
      psVar2[1] = (ushort)pbVar1[1] << 8;
      pbVar1 = pbVar1 + 2;
      psVar2 = psVar2 + 2;
      *psVar2 = (ushort)*pbVar1 << 8;
  }
  }
  return;
}

