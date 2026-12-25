//! 0x002E0ED0 sub_main_002E0ED0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002E0ED0(int *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5, int param_6,undefined4 param_7,int param_8,undefined4 param_9)
{
  uint uVar1;
  int iVar2;
  
  if (param_6 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,param_5,param_6,*(code **)(*param_1 + 0x18),param_4);
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  if (param_8 != 0) {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_3,param_4,param_7,param_8);
    if ((param_4 < uVar1) ||
       (iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_3 + uVar1,param_4 - uVar1),
       param_4 < iVar2 + uVar1)) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x002e0da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))(param_1,param_2,param_9);
  return;
}

