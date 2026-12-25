//! DllPorocCase:0x00007AD8 sub_DllPorocCase_00007AD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllPorocCase_00007AD8(undefined4 *param_1,undefined4 *param_2)
{
  undefined4 *param_1_c = param_1;
  *param_1_c = *param_2;
  *(undefined2 *)(param_1_c + 1) = *(undefined2 *)(param_2 + 1);
  return;
}

