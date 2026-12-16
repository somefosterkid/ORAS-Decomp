//! 0x002939F0 sub_main_002939F0
#include "types.h"
#include "main/sub_main_00173464.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002939F0(undefined4 param_1)
{
  undefined4 uStack_8;
  
  uStack_8 = 0x80010002;
  sub_main_00173464(param_1,&uStack_8);
  return;
}

