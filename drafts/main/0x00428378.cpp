//@flags: O2
//! 0x00428378 sub_main_00428378
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern int data_005DFD18;
extern "C" undefined4 * sub_main_00428378(undefined4 *param_1)
{
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *param_1 = data_005DFD18;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  sub_main_00163BAC(&uStack_10);
  param_1[2] = uStack_10;
  param_1[3] = uStack_c;
  sub_main_00163BAC(&uStack_10);
  param_1[4] = uStack_10;
  param_1[5] = uStack_c;
  return param_1;
}

