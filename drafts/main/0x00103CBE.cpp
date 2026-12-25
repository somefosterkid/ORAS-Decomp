//@flags: thumbOs
//! 0x00103CBE sub_main_00103CBE
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00103CBE(s32 unused, undefined4 param_1, byte *param_2, byte *param_3, ushort *param_4)
{
  { ; while (param_2 != param_3) { 
    *param_4 = (ushort)*param_2;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1; } }
  return;
}

