//! 0x00206904 sub_main_00206904
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0018A734(undefined4 *);
extern int data_005D50E0;
extern "C" undefined4 * sub_main_00206904(undefined4 *param_1,undefined4 param_2,uint param_3)
{
  undefined4 *param_1_c = param_1;
  *param_1_c = data_005D50E0;
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  *(undefined1 *)((int)param_1_c + 5) = 2;
  sub_main_0018A734(param_1_c);
  *(ushort *)((int)param_1_c + 6) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  return param_1_c;
}

