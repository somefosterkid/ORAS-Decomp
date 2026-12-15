//! DllSequence:0x0000F5A8 sub_DllSequence_0000F5A8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000005C8(...);
extern "C" int sub_DllSequence_000005E0(...);
extern "C" void sub_DllSequence_0000F5A8(u8 *param_1)

{
  sub_DllSequence_000005C8(*(undefined4 *)(param_1 + 0x34),0);
  if (*(int *)(param_1 + 0x2c) == -1) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
  }
  sub_DllSequence_000005E0
            (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc),
             *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c),*(undefined4 *)(param_1 + 0x2c),1,
             0xffffffff);
  return;
}

