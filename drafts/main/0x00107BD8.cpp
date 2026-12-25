//! 0x00107BD8 sub_main_00107BD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern undefined1 *data_0062F810;
extern "C" undefined1 * sub_main_00107BD8(undefined1 *param_1)
{
  if (data_0062F810 != (undefined1 *)0x0) {
    sub_main_0011F074(0, 0, 0);
  }
  data_0062F810 = param_1;
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x100;
  *(undefined4 *)(param_1 + 8) = 0x200;
  return param_1;
}

