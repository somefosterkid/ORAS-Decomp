//! 0x002BBEC8 sub_main_002BBEC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(...);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
//! 0x002BBEC8 sub_main_002BBEC8
static undefined4 sub_main_002BBEC8_body(u8 *param_1, undefined4 param_2, s32 k0) {
  u8*param_1_c = param_1;
  sub_main_002C25B4(0x687ff0);
  sub_main_00183FA0(param_2,param_1_c + 100,0x30);
  u8 * param_1_c_t69 = param_1_c;
  *(undefined2 *)(param_1_c_t69 + 0x6e) = k0;
  sub_main_002C2640(0x687ff0);
  return 0;
}

extern "C" undefined4 sub_main_002BBEC8(u8 *param_1,undefined4 param_2) {
    return sub_main_002BBEC8_body(param_1, param_2, 0);
}

