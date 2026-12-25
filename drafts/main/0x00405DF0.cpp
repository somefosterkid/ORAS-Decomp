//@flags: fpreg
//! 0x00405DF0 sub_main_00405DF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _ZN17Unk_main_003D05E45SetupEhiiif(...);
extern "C" void sub_main_00405ED4(...);
extern "C" void sub_main_00405DF0(u8 *param_1,int *param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5, undefined2 param_6)
{
  int *piVar1;
  
  piVar1 = (int *)_ZN17Unk_main_003D05E45SetupEhiiif(param_1,0x11,0x34,sub_main_00405ED4,0);
  *piVar1 = *param_2 + 0x3550;
  piVar1[1] = *param_2 + 0x2f798;
  piVar1[2] = *param_2 + 0x3994;
  piVar1[3] = param_2[5];
  piVar1[4] = *param_2 + 0x129a0;
  piVar1[5] = *param_2 + 0x2d4;
  piVar1[6] = *param_2 + 0xe80;
  piVar1[7] = param_2[0x60];
  piVar1[8] = *param_2 + 0x3418;
  piVar1[9] = 6;
  *(undefined2 *)(piVar1 + 10) = 0;
  *(undefined1 *)((int)piVar1 + 0x2a) = 3;
  piVar1[0xb] = 0;
  { undefined2 *at_2 = (undefined2 *)(param_1 + 0x40); *at_2 = param_4; }
  *(undefined2 *)(param_1 + 0x42) = param_5;
  *(undefined2 *)(param_1 + 0x44) = param_6;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  return;
}

