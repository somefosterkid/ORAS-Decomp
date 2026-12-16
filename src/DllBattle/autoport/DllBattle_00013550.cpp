//@flags: O2
//! DllBattle:0x00013550 sub_DllBattle_00013550
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattle_00013550(u8 *param_1, float in_s0)
{

  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * in_s0;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * in_s0;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * in_s0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  return;
}

