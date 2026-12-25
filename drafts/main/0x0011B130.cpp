//! 0x0011B130 sub_main_0011B130
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00124D34(...);
extern "C" int sub_main_00126244(...);
extern "C" int sub_main_001265A4(...);
extern "C" int sub_main_001267C8(...);
extern "C" int sub_main_0011B130(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int param_5, undefined4 *param_6)
{
  undefined4 *param_6_c = param_6;
  int iVar1;
  undefined4 uStack_30[6];
  undefined4 uStack_30_s [4];
  
  uStack_30_s[0] = 0;
  uStack_30[1] = 0;
  sub_main_00126244();
  if ((param_2 == (undefined4 *)0x0) || (param_3 == 0)) {
    param_3 = 1;
    param_2 = uStack_30;
  }
  iVar1 = sub_main_001267C8(param_1,param_2,param_3);
  if (iVar1 < 0) {
    sub_main_00124D34(iVar1,0x11b0e0);
  }
  if (param_4 == 0 || param_5 == 0) {
    uStack_30[2] = 0;
  }
  if (param_6_c != (undefined4 *)0x0) {
    *param_6_c = uStack_30[2];
  }
  sub_main_001265A4();
  return iVar1;
}

