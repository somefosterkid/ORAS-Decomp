//! 0x0012A36C sub_main_0012A36C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0013015C(...);
extern "C" void sub_main_00142654(...);
extern "C" void sub_main_0016DF6C(...);
extern int data_005A48A4;
extern "C" void sub_main_0012A36C(int *param_1,uint param_2)
{
  if (param_2 < (uint)param_1[1]) {
    sub_main_0013015C(*(undefined4 *)(*param_1 + param_2 * 0x1c));
    sub_main_00142654();
    sub_main_0016DF6C(&data_005A48A4,0x20,1);
    if (param_1[4] != -1) {
      sub_main_0013015C(*(undefined4 *)(*param_1 + param_1[4] * 0x1c));
      return;
    }
  }
  return;
}

