//! 0x0031003C sub_main_0031003C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0031003C(float param_1,float param_2,float param_3,int *param_4,undefined4 param_5, u8 *param_6,u8 *param_7)
{
  bool bVar1;
  
  bVar1 = false;
  if (param_3 == param_2) {
    bVar1 = *(float *)(param_7 + 4) == param_1;
  }
  if (!bVar1) {
    *(float *)(param_6 + 0x10) = param_2;
    *(float *)(param_6 + 0x14) = param_1;
    *(undefined1 *)(*param_4 + 0x24) = 1;
  }
  return;
}

