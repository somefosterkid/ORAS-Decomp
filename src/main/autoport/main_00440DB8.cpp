//! 0x00440DB8 sub_main_00440DB8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00440DB8 sub_main_00440DB8
extern "C" void sub_main_00440DB8(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = 3;
  *(undefined4 *)(param_1 + 0x44) = 0;
  u8 * param_1_t10 = param_1;
  *(undefined4 *)(param_1_t10 + 0x40) = param_5;
  undefined4 param_3_t78 = param_3;
  *(undefined4 *)(param_1 + 0x38) = param_3_t78;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  undefined4 param_4_t39 = param_4;
  *(undefined4 *)(param_1 + 0x48) = param_4_t39;
  return;
}

