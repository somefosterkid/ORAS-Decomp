//! 0x00450C8C sub_main_00450C8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0013DA98(...);
extern "C" uint sub_main_00451440(undefined4 *, int, int, int, int);
extern "C" void sub_main_0014EA9C(...);  //retcall
extern "C" undefined8 sub_main_00450C8C(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)
{
  uint param_3_c = param_3;
  uint uVar1;
  undefined8 uVar2;
  
  if (0x19 < param_3_c) {
    return 0;
  }
  uVar1 = sub_main_00451440(param_1,*param_1,0x51,param_3_c,param_4);
    sub_main_0014EA9C(0, 0, 0);  //retcall
  uVar2 = sub_main_0013DA98(param_1,param_2,*param_1,uVar1 & 0xff | 0x200,0);
  return uVar2;
}

