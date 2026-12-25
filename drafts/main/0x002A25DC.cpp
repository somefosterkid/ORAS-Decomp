//! 0x002A25DC sub_main_002A25DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern int data_005DA7D0;
extern int data_005D4E00;
extern "C" undefined4 * sub_main_002A25DC(undefined4 *param_1)
{
  undefined4 auStack_18[2];
  
  *param_1 = data_005DA7D0;
  param_1[2] = data_005D4E00;
  param_1[4] = 0;
  param_1[5] = 0;
  sub_main_00178848(auStack_18);
  param_1[4] = auStack_18[0];
  param_1[5] = auStack_18[1];
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 2;
  return param_1;
}

