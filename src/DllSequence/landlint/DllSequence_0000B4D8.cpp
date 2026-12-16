//! DllSequence:0x0000B4D8 sub_DllSequence_0000B4D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000007D0(...);
extern "C" void sub_DllSequence_0000B4D8(u8 *param_1)
{
  sub_DllSequence_000007D0
            ((*(undefined4 **)(param_1 + 0xc))[0x4f],**(undefined4 **)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x18),0xa0,0x24,1);
  return;
}

