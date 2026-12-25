//@flags: thumbOs
//! 0x001001E0 sub_main_001001E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" short * sub_main_001001E0(short *param_1,short *param_2,int param_3)
{
  short *psVar1;
  bool bVar2;
  
  psVar1 = param_1;
  while (bVar2 = param_3 != 0, param_3 = param_3 + -1, bVar2) {
    *psVar1 = *param_2;
    psVar1 = psVar1 + 1;
    if (*param_2 != 0) {
      param_2 = param_2 + 1;
    }
  }
  return param_1;
}

