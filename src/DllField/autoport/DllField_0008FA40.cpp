//@flags: fpreg
//! DllField:0x0008FA40 sub_DllField_0008FA40
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x0008FA40 sub_DllField_0008FA40
extern "C" void sub_DllField_0008FA40(undefined4 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = *param_2;
  param_1[4] = param_2[4];
  param_1[8] = param_2[8];
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[5];
  param_1[1] = param_2[3];
  param_1[2] = param_2[6];
  param_1[5] = param_2[7];
  param_1[3] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  return;
}

