//! 0x0050C0A8 sub_main_0050C0A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00522DA4(...);
extern "C" void sub_main_0050C0A8(s32 unused1, s32 unused, undefined4 param_1)
{
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  sub_main_00522DA4(param_1,auStack_10,1,1,0,0);
  return;
}

