//! 0x001262CC sub_main_001262CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00124D34(...);
extern "C" int sub_main_00126244(...);
extern "C" int sub_main_001265A4(...);
extern "C" int sub_main_00134390(...);
extern "C" void sub_main_001262CC(undefined4 param_1,undefined1 *param_2,undefined4 *param_3, undefined4 *param_4,undefined4 *param_5)
{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  
  sub_main_00126244();
  iVar1 = sub_main_00134390(param_1,auStack_2c,&uStack_28,&uStack_24,auStack_20);
  if (iVar1 < 0) {
    sub_main_00124D34(iVar1,0x126180);
  }
  sub_main_001265A4();
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = auStack_2c[0];
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uStack_28;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uStack_24;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = auStack_20[0];
  }
  return;
}

