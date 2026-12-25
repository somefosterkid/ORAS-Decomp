//@flags: fpreg
//! 0x004F0BC8 sub_main_004F0BC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00396D84(...);
extern "C" void sub_main_00399354(...);
extern u8 data_004F0C70[];
extern "C" void sub_main_004F0BC8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5)
{
  if (*(int *)(param_1 + 0x3964) != 0) {
    sub_main_00399354(param_2,0,0,
                      param_1 + -0x17c + *(int *)(data_004F0C70 + param_1 + -0x17c) * 0x44 + 0x1c44,
                      param_4);
    sub_main_00396D84(param_2,param_4,param_5,0,0);
    *(undefined4 *)(param_5 + 0x94) = 1;
    *(undefined4 *)(param_1 + 0x3964) = 0;
    return;
  }
  *(undefined4 *)(param_5 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x3964) = 1;
  return;
}

