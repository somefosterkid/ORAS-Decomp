//! 0x0021ABAC sub_main_0021ABAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_0021ABAC(ushort *param_1)
{
  return (*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8) | (uint)(*(byte *)&param_1[1]) << 0x10;
}

