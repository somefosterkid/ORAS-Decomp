//! 0x00452014 sub_main_00452014
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00139A34(...);
//! 0x00452014 sub_main_00452014
extern "C" int sub_main_00452014(int *param_1,int param_2)
{
  int k64 = 1;
  int* param_1_c94 = param_1;
  if (param_2 == 0) {
    int k64_t26 = k64;
    param_2 = k64_t26;
  }
  sub_main_00139A34(param_1[3],*(undefined1 *)(*param_1 + param_2 * 8 + -6),param_1[4]);
  return param_1[4];
}

