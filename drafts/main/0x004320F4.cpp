//! 0x004320F4 sub_main_004320F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 sub_main_003AA238(...);
extern int data_00432198;
extern "C" undefined4 * sub_main_004320F4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[3] = param_3;
  *param_1 = data_00432198;
  param_1[4] = param_4;
  param_1[2] = param_2;
  param_1[5] = param_5;
  param_1[6] = 0;
  uVar2 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = param_6;
  param_1[0x17] = 0;
  do {
    uVar1 = sub_main_003AA238(param_2,0x32000);
    param_1[uVar2 + 0xd] = uVar1;
    sub_main_0015EBE0(uVar1,0x32000);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}

