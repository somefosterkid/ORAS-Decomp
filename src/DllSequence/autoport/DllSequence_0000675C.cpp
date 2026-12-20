//! DllSequence:0x0000675C sub_DllSequence_0000675C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000438(...);
extern "C" void sub_DllSequence_0000675C(u8 *param_1)

{
  sub_DllSequence_00000438
            (*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(*(u8 **)(param_1 + 0xc) + 8),
             *(undefined4 *)(param_1 + 0x34),0,0,0);
  sub_DllSequence_00000438
            (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(*(u8 **)(param_1 + 0xc) + 8),
             *(undefined4 *)(param_1 + 0x38),0,0,0);
  return;
}

