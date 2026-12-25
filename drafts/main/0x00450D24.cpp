//! 0x00450D24 sub_main_00450D24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0013DA98(...);
extern "C" uint sub_main_00451440(...);
extern "C" void sub_main_00450D24(undefined4 *param_1,undefined4 param_2,u8 *param_3,uint param_4)
{
  undefined4 param_2_c = param_2;
  uint uVar1;
  
  if (param_4 <= 1) {
    uVar1 = sub_main_00451440(param_1,*param_1,0x4b,param_3 + 0x52,param_4);
    sub_main_0013DA98(param_1,param_2_c,*param_1,uVar1 & 0xff | 0x200,0);
    return;
  }
  uVar1 = sub_main_00451440(param_1,*param_1,0x4b,param_3 + 0x5e,param_4);
  sub_main_0013DA98(param_1,param_2_c,*param_1,uVar1 & 0xff | 0x200,0);
  return;
}

