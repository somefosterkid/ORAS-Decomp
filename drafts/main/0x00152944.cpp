//! 0x00152944 sub_main_00152944
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00152944(float *param_1,u8 *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 0x18);
  fVar1 = *(float *)(param_2 + 0x1c);
  *param_1 = fVar2 * -0.5;
  param_1[1] = fVar1 * 0.5;
  param_1[2] = fVar2 * 0.5;
  param_1[3] = fVar1 * -0.5;
  return;
}

