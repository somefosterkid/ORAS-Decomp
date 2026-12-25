//! 0x002AF0DC sub_main_002AF0DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern int data_002AF150;
extern "C" undefined4 * sub_main_002AF0DC(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *param_1 = data_002AF150;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = param_2;
  param_1[2] = param_3;
  sub_main_00178848(&uStack_18);
  param_1[6] = 0;
  param_1[8] = 1000;
  param_1[4] = uStack_18;
  param_1[5] = uStack_14;
  *(undefined2 *)(param_1 + 1) = 1;
  param_1[10] = 0;
  param_1[0xb] = 8;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return param_1;
}

