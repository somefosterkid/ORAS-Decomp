//@flags: O2
//! 0x002E0DCC sub_main_002E0DCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" undefined4 sub_main_002E0DCC(int *param_1,int param_2,uint param_3,undefined4 param_4,int param_5, undefined4 param_6,int param_7,undefined4 param_8,int param_9)
{
  int param_5_c = param_5;
  int param_9_c = param_9;
  uint uVar1;
  int iVar2;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  if (param_5_c != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1);
    (**(code **)(*param_1 + 0x18))(param_1,param_4);
  }
  if ((param_7 == 0) ||
     ((uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_6,param_7),
      uVar1 <= param_3 &&
      (iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2 + uVar1,param_3 - uVar1),
      iVar2 + uVar1 <= param_3)))) {
    iVar2 = -(param_9_c + 7U & 0xfffffff8);
    (**(code **)(*param_1 + 0x28))(param_1,(int)&uStack_28 + iVar2,param_9_c);
    iVar2 = _Z12sub_00100218PKvS0_j((int)&uStack_28 + iVar2,param_8,param_9_c);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}

