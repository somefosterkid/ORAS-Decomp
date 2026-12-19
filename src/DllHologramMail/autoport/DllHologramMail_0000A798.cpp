//! DllHologramMail:0x0000A798 sub_DllHologramMail_0000A798
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000C40.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllHologramMail_0000A798(u8 *param_1,undefined4 param_2,undefined4 param_3)

{
  sub_DllHologramMail_00000C40(param_3,*(undefined4 *)(*(u8 **)(param_1 + 0x24) + 4));
  *(undefined1 *)(param_1 + 0x28) = 0xb;
  return;
}

