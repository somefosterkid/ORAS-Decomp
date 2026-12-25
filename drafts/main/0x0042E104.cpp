//@flags: fpreg
//! 0x0042E104 sub_main_0042E104
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102D8A(...);
extern "C" int sub_main_002C68E4(...);
extern "C" undefined4 * sub_main_002C69B0(...);
extern "C" undefined4 sub_main_002C6A0C(...);
extern "C" void sub_main_002C6A2C(...);
extern "C" void sub_main_002C6BE8(...);
extern "C" int sub_main_002C81F4(...);
extern "C" int sub_main_002C859C(...);
extern "C" void sub_main_002C8A3C(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_0042E104(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a38 [2008];
  undefined1 auStack_260 [512];
  undefined1 auStack_60 [20];
  undefined1 auStack_4c [20];
  undefined1 auStack_38 [24];
  
  sub_main_002C8A3C(auStack_60, param_2, param_3);
  uVar1 = sub_main_002C6A0C(param_1_c + 0x48,param_2);
  iVar2 = sub_main_002C81F4(auStack_60,uVar1);
  if (-1 < iVar2) {
    sub_main_002C6BE8(auStack_4c);
    sub_main_002C69B0(auStack_a38);
    sub_main_002C6A2C(auStack_38);
    iVar2 = sub_main_002C859C(auStack_60,auStack_4c,auStack_a38,auStack_38,0x80);
    if (-1 < iVar2) {
      sub_main_003016E0(auStack_260,0x200);
      sub_main_002C68E4(auStack_a38,7,auStack_260,0x200);
      iVar2 = sub_main_00102D8A(auStack_260,param_3);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

