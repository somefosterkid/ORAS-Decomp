//@flags: fpreg
//! 0x001512E4 sub_main_001512E4
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00151220(...);
extern "C" int sub_main_0016A9C8(...);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1, uint param_2, s32);
extern uint data_0015138C;
extern "C" uint * sub_main_001512E4(uint *param_1,undefined4 param_2)
{
  uint uVar1;
  
  sub_main_003016E0(param_1 + 2,0x68, 0);
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x16) = 1;
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  uVar1 = data_0015138C;
  param_1[0x33] = 0;
  *param_1 = uVar1 & 0xffffff;
  param_1[1] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  sub_main_00151220(param_1, 0, 0, 0);
  sub_00145334(param_1,param_2,0x98);
  uVar1 = *param_1;
  if (*(char *)((int)param_1 + 0x5a) != '\x1a' && *(char *)((int)param_1 + 0x5a) != '\x1b') {
    sub_main_0016A9C8(param_1 + 0x18,param_1 + 0x18,(param_1[0x14] & 0xfffff) >> 0x10);
  }
  if (((uVar1 & 0x7fffffff) >> 0x18) - 2 < 8) {
    param_1[0x26] = param_1[0x1c];
    param_1[0x27] = param_1[0x1d];
    param_1[0x28] = param_1[0x1e];
    param_1[0x29] = param_1[0x1f];
    param_1[0x2a] = param_1[0x20];
    param_1[0x2b] = param_1[0x21];
    param_1[0x2c] = param_1[0x22];
    param_1[0x2d] = param_1[0x23];
    param_1[0x2e] = param_1[0x24];
    param_1[0x2f] = param_1[0x25];
  }
  return param_1;
}

