//! DllHologramMail:0x00002BB4 sub_DllHologramMail_00002BB4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_000003B8(...);
extern "C" undefined4 sub_DllHologramMail_00002BB4(u8 *param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
    sub_DllHologramMail_000003B8(*(int *)(param_1 + 0xa0),0,0xffffffff);
  }
  return 1;
}

