//! 0x004512CC sub_main_004512CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00128768(void);
extern "C" int sub_main_0012FD84(int);
extern "C" void sub_main_0013DA98(undefined4 *, uint param_2, undefined4 param_3, undefined4 param_4, s32);
extern "C" longlong sub_main_004D1788(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_004512CC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  sub_main_004D1788(param_3,*param_1,param_3,param_4);
  iVar1 = sub_main_0012FD84(param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = 1;
      goto LAB_00451114;
    }
    iVar1 = sub_main_00128768();
    if (iVar1 == 5) {
      uVar2 = 2;
      goto LAB_00451114;
    }
  }
  uVar2 = 0;
LAB_00451114:
  sub_main_0013DA98(param_1,param_2,*param_1,uVar2, 0x640);
  return;
}

