//@flags: fpreg
//! 0x003D05E4 _ZN17Unk_main_003D05E45SetupEhiiif
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_main_003AA200(undefined4 param_1,int param_2);
extern "C" void _ZN17Unk_main_003D05E45SetupEhiiif(u8 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
  undefined4 uVar1;
  undefined4 param_3_l = param_3;
  u8 * param_1_l = param_1;
  
  if (*(char *)(param_1_l + 0x24) == '\0') {
    uVar1 = sub_main_003AA200(8,param_3_l);
    *(undefined4 *)(param_1_l + 0x20) = uVar1;
    *(undefined1 *)(param_1_l + 0x24) = 1;
  }
  else {
    sub_main_0011F074(0, 0, 0);
  }
  *(undefined4 *)(param_1_l + 0x2c) = param_4;
  *(undefined1 *)(param_1_l + 0x49) = 1;
  *(undefined4 *)(param_1_l + 0x30) = param_5;
  *(undefined1 *)(param_1_l + 0x1c) = param_2;
  *(undefined4 *)(param_1_l + 0x38) = *(undefined4 *)(param_1_l + 0x20);
  *(u8 * *)(param_1_l + 0x34) = param_1_l;
  return;
}

