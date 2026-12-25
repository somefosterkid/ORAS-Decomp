//@flags: fpreg
//! 0x003F3168 sub_main_003F3168
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u8 *sub_main_003F3168(u8 *param_1)
{
  u8 *param_1_c = param_1;
  *(undefined4 *)(param_1_c + 0x90) = *(undefined4 *)(param_1_c + 0xbc);
  *(undefined4 *)(param_1_c + 0x94) = *(undefined4 *)(param_1_c + 0xc0);
  *(undefined4 *)(param_1_c + 0xb8) = *(undefined4 *)(param_1_c + 0xe4);
  *(undefined4 *)(param_1_c + 0x14c) = *(undefined4 *)(param_1_c + 0x148);
  *(undefined4 *)(param_1_c + 0x98) = *(undefined4 *)(param_1_c + 0xc4);
  *(undefined4 *)(param_1_c + 0x9c) = *(undefined4 *)(param_1_c + 200);
  *(undefined4 *)(param_1_c + 0xa0) = *(undefined4 *)(param_1_c + 0xcc);
  *(undefined4 *)(param_1_c + 0xa4) = *(undefined4 *)(param_1_c + 0xd0);
  *(undefined4 *)(param_1_c + 0xa8) = *(undefined4 *)(param_1_c + 0xd4);
  *(undefined4 *)(param_1_c + 0xac) = *(undefined4 *)(param_1_c + 0xd8);
  *(undefined4 *)(param_1_c + 0xb0) = *(undefined4 *)(param_1_c + 0xdc);
  *(undefined4 *)(param_1_c + 0xb4) = *(undefined4 *)(param_1_c + 0xe0);
  return param_1_c;
    return param_1_c;
}

