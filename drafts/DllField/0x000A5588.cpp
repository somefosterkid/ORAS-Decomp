//! DllField:0x000A5588 sub_DllField_000A5588
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_000776F4(void);
extern "C" void sub_DllField_000A5588(void)
{
  int ua_r4;
  undefined1 ua_r6;
  
  sub_DllField_000776F4();
  *(undefined1 *)(ua_r4 + 0x14) = ua_r6;
  return;
}

