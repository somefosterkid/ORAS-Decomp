//! DllField:0x000E6C50 sub_DllField_000E6C50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000021C0(int, int);
extern "C" void sub_DllField_000E6C50(void)
{
  int ua_r4;
  int ua_r5;
  uint ua_r6;
  uint ua_r7;
  undefined4 uStack00000004;
  
  uStack00000004 = 0;
  sub_DllField_000021C0(*(uint *)(ua_r4 + 0xc),ua_r5 + 8);
  return;
}

