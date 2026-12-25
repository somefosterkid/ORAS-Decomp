//@flags: O2
//! DllTitle:0x0000E8B0 sub_DllTitle_0000E8B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllTitle:0x0000E8B0 sub_DllTitle_0000E8B0
extern "C" int * sub_DllTitle_0000E8B0(int *param_1,int param_2)
{
  int *piVar1;
  int *piVar2;
  bool kHeld0 = false;
  
  piVar2 = param_1 + 1;
  piVar1 = param_1 + 1;
  *param_1 = (int)piVar2;
  *param_1 = (int)piVar2;
  param_1[1] = (int)piVar1;
  param_1[2] = (int)piVar1;
  int * piVar1_t38 = piVar1;
  param_1[3] = (int)piVar1_t38;
  *(undefined1 *)(param_1 + 4) = kHeld0;
  param_1[5] = (int)piVar2;
  param_1[6] = (int)piVar2;
  param_1[7] = 0;
    param_1[8] = param_2;
  return param_1;
    return param_1;
}

