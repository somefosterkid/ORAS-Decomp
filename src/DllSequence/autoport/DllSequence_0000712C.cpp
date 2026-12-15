//! DllSequence:0x0000712C sub_DllSequence_0000712C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000358(...);
extern "C" void sub_DllSequence_0000712C(u8 *param_1)

{
  sub_DllSequence_00000358
            (0,*(uint *)(param_1 + 0x2c) & 0xffff,*(uint *)(param_1 + 0x30) & 0xff,0,0);
  return;
}

