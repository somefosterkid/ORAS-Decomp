//! DllField:0x0002B14C sub_DllField_0002B14C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000018D0(...);
extern "C" void sub_DllField_0002B14C(int param_1,int param_2)

{
  sub_DllField_000018D0(param_1, param_2);
  *(int *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) =
       *(undefined4 *)(*(u8 **)(*(u8 **)(param_2 + 0x48) + 0x164) + 0xc);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(u8 **)(param_1 + 0x18) + 0x1a0);
  return;
}

