//! DllGts:0x0000373C sub_DllGts_0000373C
#include "types.h"
#include "DllGts/sub_DllGts_0000030C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllGts_0000373C(u8 *param_1)
{
  sub_DllGts_0000030C(param_1 + 0x20,0x122U + -1,0x3000,0x122U,0x10000);
  return 2;
}

