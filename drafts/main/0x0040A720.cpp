//@flags: O2
//! 0x0040A720 sub_main_0040A720
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DF6A8[];
extern "C" undefined4 sub_main_002CD48C(...);
extern "C" undefined4 sub_main_002CD6B8(...);
extern "C" undefined4 * sub_main_0040B000(...);
//! 0x0040A720 sub_main_0040A720
static undefined4 * sub_main_0040A720_body(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, s32 k0, s32 k1) {
  int kHeld400 = 0x400;
  int k68 = kHeld400;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  ((undefined4 * *)param_1)[1] = param_1 + 2;
  *param_1 = ((int)data_005DF6A8);
  { undefined1 *at_0 = (undefined1 *)(param_1 + 3); *at_0 = 0; }
  param_1[6] = 0;
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[0xc] = 0x300;
  param_1[0xd] = 0;
  param_1[9] = k1;
  param_1[0xe] = 0;
  param_1[0xf] = 0x140;
  param_1[0x10] = 0xf0;
  param_1[0x11] = 0;
  param_1[0x12] = 2;
  param_1[0x13] = 2;
  param_1[10] = k0;
  param_1[0xb] = k68;
  *(undefined1 *)(param_1 + 0x14) = 1;
  { undefined1 *at_2 = (undefined1 *)((int)param_1 + 0x51); *at_2 = 1; }
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  param_1[0x17] = 0;
  param_1[0x15] = param_4;
  param_1[0x16] = param_5;
  *(undefined1 *)(param_1 + 0x18) = 9;
  param_1[0x19] = 0;
  uVar1 = sub_main_002CD6B8();
  puVar2 = (undefined4 *)sub_main_0040B000();
  undefined4 uVar1_t77 = uVar1;
  uVar3 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,uVar1_t77,0x20);
  param_1[6] = uVar3;
  sub_main_002CD48C(param_1 + 2,uVar3,uVar1);
  return param_1;
}

extern "C" undefined4 * sub_main_0040A720(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5) {
    return sub_main_0040A720_body(param_1, param_2, param_3, param_4, param_5, 120, 160);
}

