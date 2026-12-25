//! 0x00240B04 sub_main_00240B04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" void sub_main_00178848(...);
extern "C" ushort sub_main_0024127C(...);
extern "C" void sub_main_00240B04(u8 *param_1,u8 *param_2,u8 *param_3)
{
  undefined4 uVar1;
  undefined4 auStack_18[2];
  
  sub_main_0024127C(param_2);
  if (*(short *)(param_2 + 0x14) != 0x40) {
    sub_main_00133948(param_1,1);
    *(undefined4 *)(param_1 + 0x24) = 0x32;
    return;
  }
  sub_main_00178848(auStack_18);
  *(undefined4 *)(param_1 + 0x40) = auStack_18[0];
  *(undefined4 *)(param_1 + 0x44) = auStack_18[1];
  uVar1 = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_3 + 0xc);
  return;
}

