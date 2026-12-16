//@flags: fpreg
//! DllHeading:0x00000714 sub_DllHeading_00000714
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_DllHeading_00014FDC[];
extern "C" void sub_DllHeading_00000714(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = data_DllHeading_00014FDC[1];
  uVar2 = data_DllHeading_00014FDC[2];
  uVar3 = data_DllHeading_00014FDC[3];
  *param_1 = *data_DllHeading_00014FDC;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}

