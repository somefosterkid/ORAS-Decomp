//! 0x001CEFB8 sub_main_001CEFB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001CEFB8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  if (!(param_1 != (undefined4 *)0x0)) {
      return 0x271c;
  }
    piVar1 = (int *)*param_1;
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
    }
    if (piVar1 != (int *)0x0 && iVar2 != 0) {
      uStack_24 = param_6;
      uStack_28 = param_5;
      uStack_1c = param_7;
      uStack_30 = param_3;
      uStack_2c = param_4;
      puStack_20 = param_2;
      iVar2 = (**(code **)*param_1)(param_1,&uStack_30,0x6020);
      iVar3 = 0;
      if (iVar2 != 0x2719) {
        iVar3 = iVar2 + -0x2700;
      }
      if (iVar2 == 0x2719 || iVar3 == 0x1d) {
        iVar2 = 0;
        *param_2 = 0;
      }
    }
    else {
      iVar2 = 0x2723;
    }
    return iVar2;
  return 0x271c;
}

