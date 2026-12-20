//! 0x00519FC0 sub_main_00519FC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CAF84(int param_1,int param_2,int param_3);
extern "C" int sub_main_00519FC0(int *param_1,undefined4 *param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_3 & 3) != 0) && ((param_3 & 0xff000) == 0x10000)) {
    iVar2 = param_1[3];
    uVar3 = param_2[1];
    iVar1 = sub_main_001CAF84(uVar3,*(undefined4 *)(iVar2 + 0x1c),*param_2);
    if (iVar1 < 0) {
      iVar1 = (**(code **)(*(u8 **)param_1 + 0x10))(param_2[2],uVar3,iVar2);
      if ((iVar1 == 0) && (*(code **)(iVar2 + 0x184) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x184))(iVar2);
      }
    }
    else {
      iVar1 = 0x271d;
    }
    return iVar1;
  }
  return 0x2725;
}

