//@flags: O2
//! DllEshop:0x000028E8 sub_DllEshop_000028E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 *data_DllEshop_00005294;
extern u8 data_DllEshop_0000345C[];
extern "C" void sub_DllEshop_00002834();
extern int data_00002994;
extern undefined4 data_00002998;
extern "C" undefined4 sub_DllEshop_000028E8(undefined4 *param_1,undefined4 param_2)
{
  s8 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = ((undefined4)&sub_DllEshop_00002834);
    break;
  case 1:
    *(undefined4 * *)data_DllEshop_00005294 = param_1;
    return 0;
  case 2:
    uVar1 = *data_DllEshop_00005294;
    break;
  case 3:
    *param_1 = data_00002994;
    uVar1 = data_00002998;
    { param_1[1] = uVar1; return 0; }
  case 4:
    *param_1 = ((int)data_DllEshop_0000345C);
    uVar1 = ((undefined4)data_DllEshop_0000345C);
    param_1[1] = uVar1;
    return 0;
  default:
    return ((int)0xD8E12C21);
  }
  *param_1 = uVar1;
  return 0;
}

