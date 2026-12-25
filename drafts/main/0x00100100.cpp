//@flags: O2
//! 0x00100100 sub_main_00100100
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00100100(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)
{
  undefined4 ua_r11;
  undefined4 ir_r12;
  undefined4 in_lr;
  bool in_CY;
  bool in_OV;
  
  if (in_CY) {
    *param_1 = 0x100108;
    param_1[-1] = in_lr;
    param_1[-2] = ir_r12;
    param_1[-3] = ua_r11;
    param_1[-4] = param_3;
  }
  if (!in_OV) {
    *param_2 = 0x10010c;
    param_2[-1] = in_lr;
    param_2[-2] = ir_r12;
    ((undefined4 * *)param_2)[-3] = param_2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

