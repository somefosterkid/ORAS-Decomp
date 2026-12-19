//! DllSequence:0x00013DF0 sub_DllSequence_00013DF0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSequence_00000C38(...);
extern "C" void sub_DllSequence_00013DF0(u8 *param_1)

{
  if (*(char *)(*(u8 **)(param_1 + 0xc) + 0x26c) != '\0') {
    if (*(int *)(*(u8 **)(param_1 + 0xc) + 0x268) != 0) {
      sub_DllSequence_00000C38();
      _ZdlPv();
      *(undefined4 *)(*(u8 **)(param_1 + 0xc) + 0x268) = 0;
    }
    *(undefined1 *)(*(u8 **)(param_1 + 0xc) + 0x26c) = 0;
  }
  return;
}

