//! DllUSSecretBase:0x00003BF0 sub_DllUSSecretBase_00003BF0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000002C0(...);
extern "C" void sub_DllUSSecretBase_00008B88(int param_1,undefined4 param_2);
extern "C" void sub_DllUSSecretBase_00003BF0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  sub_DllUSSecretBase_00008B88(param_1,1);
  iVar1 = sub_DllUSSecretBase_000002C0(*param_2);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar1 + 0x36c0);
  return;
}

