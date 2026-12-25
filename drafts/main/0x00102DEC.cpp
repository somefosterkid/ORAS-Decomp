//@flags: thumb
//! 0x00102DEC sub_main_00102DEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" short * sub_main_00102DEC(short *param_1,short *param_2)
{
  short *param_1_c = param_1;
  ushort sVar1;
  short *psVar2;
  
  for (psVar2 = param_1_c; *psVar2 != 0; psVar2 = psVar2 + 1) {
  }
  do {
    sVar1 = *param_2;
    param_2 = param_2 + 1;
    *psVar2 = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return param_1_c;
}

