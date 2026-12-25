//! 0x00203AFC sub_main_00203AFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern int data_005D4E00;
extern "C" undefined4 * sub_main_00203AFC(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *param_1_c = data_005D4E00;
  param_1_c[2] = 0;
  param_1_c[3] = 0;
  sub_main_00178848(&uStack_10, 0, 0);
  param_1_c[2] = uStack_10;
  param_1_c[3] = uStack_c;
  return param_1_c;
}

