//@flags: O2
//! 0x00111C0C sub_main_00111C0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011CC50(...);
extern "C" void sub_main_00111C0C(u8 *param_1,int param_2,undefined4 *param_3)
{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = 0;
  if (param_2 == 0 || param_2 == 2) {
    sub_main_0011CC50(*(undefined4 *)(param_1 + 0x38),&uStack_28,param_3,1,0,0,1);
  }
  if (param_2 == 1 || param_2 == 2) {
    sub_main_0011CC50(*(undefined4 *)(param_1 + 0x3c),&uStack_28,param_3,1,0,0,1);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}

