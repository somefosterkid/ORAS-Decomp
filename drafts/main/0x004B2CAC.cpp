//@flags: O2
//! 0x004B2CAC sub_main_004B2CAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_004B2CAC(uint *param_1)
{
  uint uVar1 = *param_1;
  uint h = (u8)(uVar1 >> 8);
  return (uVar1 << 24) | (h << 16) | ((u8)(uVar1 >> 16) << 8) | (uVar1 >> 24);
}
