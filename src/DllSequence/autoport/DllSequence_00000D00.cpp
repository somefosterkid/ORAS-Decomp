//! DllSequence:0x00000D00 sub_DllSequence_00000D00
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000180(...);
extern "C" undefined1 * sub_DllSequence_00000D00(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x7f;
  param_1[7] = 0x40;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  sub_DllSequence_00000180(param_1 + 0xb,2,0xffffffff);
  *(undefined2 *)(param_1 + 5) = 0;
  return param_1;
}

