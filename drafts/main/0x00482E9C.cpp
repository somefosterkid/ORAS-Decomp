//@flags: fpreg
//! 0x00482E9C sub_main_00482E9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" undefined4 sub_main_0011CA10(...);
extern "C" int sub_main_0011CA2C(...);
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" undefined4 sub_main_0012BB4C(...);
extern "C" int sub_main_0036F060(...);
extern "C" void sub_main_00482E9C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  undefined4 param_5_c = param_5;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_a0 [124];
  
  if (*(int *)(param_1 + 4) != 0) {
    _ZdlPv();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    _ZdlPv();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    _ZdlPv();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  sub_main_0011CA2C(auStack_a0,param_2,0xae,1);
  uVar1 = sub_main_0011CA10(auStack_a0,param_3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = sub_main_0011CA10(auStack_a0,param_4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = sub_main_0011CA10(auStack_a0,param_5_c);
  uVar2 = sub_main_0012BB4C(param_2,*(undefined4 *)(param_1 + 0x10),4);
  uVar3 = sub_main_0012BB4C(param_2,*(undefined4 *)(param_1 + 8),4);
  uVar1 = sub_main_0012BB4C(param_2,uVar1,4);
  sub_main_00128E4C(auStack_a0,param_3,uVar2);
  sub_main_00128E4C(auStack_a0,param_4,uVar3);
  sub_main_00128E4C(auStack_a0,param_5_c,uVar1);
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  sub_main_0036F060(auStack_a0);
  return;
}

