//! 0x002DB39C sub_main_002DB39C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" float sub_main_002DB39C(float param_1)
{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = (u32)(param_1 * 32.0f);
  iVar1 = (uVar2 & 0xffff) * 8;
  fVar3 = (float)(u32)(uVar2 & 0xffff);
  return *(float *)(iVar1 + 0x617150) + (param_1 * 32.0f - fVar3) * *(float *)(iVar1 + 0x617154);
}

