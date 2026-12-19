//! DllFieldDemo:0x000006D4 sub_DllFieldDemo_000006D4
#include "types.h"
#include "proto/sub_DllFieldDemo_000001B0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllFieldDemo_000006D4(u8 *param_1)

{
  sub_DllFieldDemo_000001B0(*(undefined4 *)(*(u8 **)*(int **)(param_1 + 0x14) + 0x14));
  return 3;
}

