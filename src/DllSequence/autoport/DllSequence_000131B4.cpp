//! DllSequence:0x000131B4 sub_DllSequence_000131B4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000A48(...);
extern "C" void sub_DllSequence_000131B4(u8 *param_1)

{
  if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20)) {
    if (*(int *)(*(u8 **)(param_1 + 0xc) + 0x170) != 0) {
      sub_DllSequence_00000A48();
    }
    *(undefined4 *)(*(u8 **)(param_1 + 0xc) + 0x170) = 0;
    *(undefined4 *)(*(u8 **)(param_1 + 0xc) + 0x174) = 0;
  }
  return;
}

