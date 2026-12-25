//! 0x002DFCF8 sub_main_002DFCF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002DFCF8(u8 *param_1)
{
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  { u8 *sb0 = param_1 + 0x44; *(undefined4 *)(sb0 + 0x0) = 0;
  *(undefined4 *)(sb0 + 0x18) = 0x10325476;
  *(undefined4 *)(sb0 + 0x1C) = 0xc3d2e1f0;
  *(undefined4 *)(sb0 + 0xC) = 0x67452301;
  *(undefined4 *)(sb0 + 0x10) = 0xefcdab89;
  *(undefined4 *)(sb0 + 0x14) = 0x98badcfe; }
  return;
}

