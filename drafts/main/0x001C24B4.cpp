//@flags: fpreg
//! 0x001C24B4 sub_main_001C24B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x001C24B4 sub_main_001C24B4
extern "C" void sub_main_001C24B4(undefined4 *param_1,byte param_2,int param_3,undefined4 param_4, undefined4 param_5,byte param_6,byte param_7)
{
  undefined4 *param_1_c = param_1;
  *(byte *)(param_1_c + 9) = param_6 & 0x2f | param_2 & 0xc0;
  *(byte *)((int)param_1_c + 0x26) = *(byte *)((int)param_1_c + 0x26) | 8;
  if (((param_2 & 0xc0) == 0) && (param_3 == 0x10 || param_3 == 0x11)) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x20;
  }
  param_1_c[8] = param_3;
  param_1_c[1] = param_4;
  *param_1_c = param_5;
  undefined4 * param_1_c_t74 = param_1_c;
  *(byte *)((int)param_1_c_t74 + 0x26) = *(byte *)((int)param_1_c_t74 + 0x26) | 8 | param_7;
  return;
}

