//! 0x001F9460 sub_main_001F9460
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_001F9568;
extern undefined4 data_001F956C;
extern "C" void sub_main_001F9460(undefined1 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 6;
  param_1[4] = 6;
  param_1[5] = 7;
  param_1[6] = 7;
  param_1[7] = 0xff;
  param_1[8] = 0xff;
  param_1[9] = 0xff;
  param_1[10] = 0xff;
  *(undefined1 **)(param_1 + 0xc) = param_1;
  param_1[0x10] = 0;
  param_1[0x11] = 6;
  *(undefined1 **)(param_1 + 0x14) = param_1;
  param_1[0x18] = 0;
  uVar2 = data_001F956C;
  uVar1 = data_001F9568;
  param_1[0x19] = 1;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined1 **)(param_1 + 0x2c) = param_1;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 **)(param_1 + 0x34) = param_1;
  param_1[0x38] = 0;
  param_1[0x39] = 0xff;
  param_1[0x3c] = 1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xff;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *(undefined1 **)(param_1 + 0x4c) = param_1;
  param_1[0x50] = 0xf;
  param_1[0x54] = 1;
  param_1[0x55] = 1;
  param_1[0x56] = 4;
  *(undefined1 **)(param_1 + 0x58) = param_1;
  param_1[0x5c] = 1;
  param_1[0x5d] = 1;
  param_1[0x5e] = 1;
  *(undefined1 **)(param_1 + 0x60) = param_1;
  *(undefined4 *)(param_1 + 100) = uVar1;
  param_1[0x68] = 0;
  { undefined1 *sb0 = param_1 + 0x70; *(undefined4 *)(param_1 + 0x6c) = uVar1;
  *(undefined4 *)(sb0 + 0x0) = uVar1;
  *(undefined4 *)(sb0 + 0x4) = uVar2;
  param_1[0x78] = 0x18;
  *(undefined1 **)(sb0 + 0xC) = param_1; }
  return;
}

