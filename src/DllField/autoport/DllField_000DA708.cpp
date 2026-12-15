//! DllField:0x000DA7B0 sub_DllField_000DA7B0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00078260(...);
extern "C" int sub_DllField_00086FA0(...);
extern "C" void sub_DllField_000DA7B0(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_48 [56];
  
  sub_DllField_00086FA0(auStack_48,*(undefined4 *)(param_1 + 0x7c),param_1,param_2);
  sub_DllField_00078260(param_1,auStack_48,param_3,param_4);
  return;
}

