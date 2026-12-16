//@flags: thumb
//! 0x00103D7C sub_main_00103D7C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00103D7C sub_main_00103D7C
extern "C" undefined4 sub_main_00103D7C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)
{
  undefined4 param_6_c80;
  undefined4 param_3_t33 = param_3;
  undefined4 param_3_c83 = param_3_t33;
  *param_5 = param_3_c83;
  param_6_c80 = param_6;
  *param_8 = param_6_c80;
  return 3;
}

