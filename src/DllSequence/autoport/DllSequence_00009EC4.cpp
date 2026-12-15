//! DllSequence:0x00009EC4 sub_DllSequence_00009EC4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000006A8(...);
extern "C" int sub_DllSequence_000006C0(...);
extern "C" int sub_DllSequence_000006E8(...);
extern "C" int sub_DllSequence_00000700(...);
extern "C" void sub_DllSequence_00009EC4(u8 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_e00c [57340];
  
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28c);
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + 4);
  sub_DllSequence_000006A8(auStack_e00c,0,1);
  sub_DllSequence_000006C0
            (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x298),0x17,*(uint *)(param_1 + 0x40) & 0xff)
  ;
  sub_DllSequence_00000700
            (*(undefined4 *)(param_1 + 0x54),**(undefined4 **)(param_1 + 0xc),uVar1,0,0);
  sub_DllSequence_000006E8(auStack_e00c);
  return;
}

