//! 0x002BE350 sub_main_002BE350
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_003016E0(u8 *, int);
//! 0x002BE350 sub_main_002BE350
extern "C" void sub_main_002BE350(u8 *param_1,undefined2 param_2,undefined1 param_3)
{
  int k24 = 0xffff;
  
  u8 *param_1_c = param_1;
  *(undefined1 *)(param_1_c + 0x5e2) = 2;
  *(undefined2 *)(param_1_c + 0x5e4) = param_2;
  *(undefined2 *)(param_1_c + 0x5e6) = k24;
  u8 * param_1_c_t28 = param_1_c;
  undefined1 const &c0 = 3; *(undefined1 *)(param_1_c_t28 + 0x5e3) = c0;
  *(undefined2 *)(0x5e0 + param_1_c) = 1;
  sub_main_003016E0(param_1_c + 4,0x5dc);
  *(undefined1 *)(param_1_c + 0x14) = param_3;
  return;
}

