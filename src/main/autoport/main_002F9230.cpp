//! 0x002F941C sub_main_002F941C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002F941C(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_2 + 0xdc);
  *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(param_2 + 0xec);
  return;
}

