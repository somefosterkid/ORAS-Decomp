//! 0x00151220 sub_main_00151220
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_001512A8;
extern "C" void sub_main_00151220(u8 *param_1)
{
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  
  {
    undefined1 auStack_a0 [60];
    sub_main_003016E0(auStack_a0,0x68, 0);
  }
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_50 = 1;
  uStack_4f = 1;
  {
    uint auStack_a8 [2];
    auStack_a8[1] = 0;
    auStack_a8[0] = data_001512A8 & 0xffffff;
    sub_00145334(param_1,auStack_a8,0x98);
  }
  *(undefined1 *)(param_1 + 0xc3) = 2;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xfffe0000;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return;
}

