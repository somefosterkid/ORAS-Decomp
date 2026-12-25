//@flags: O2
//! 0x00516744 sub_main_00516744
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00516744(u8 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)
{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)(param_1 + 8);
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x24);
  if (param_3 == 0) {
    uVar1 = *(uint *)(iVar4 + 0xc);
    puVar2 = (undefined4 *)(param_4 + uVar1 * 4);
    param_5 = param_4;
    if (0 < (int)uVar1) {
      puVar6 = puVar2 + -1;
      if ((uVar1 & 1) != 0) {
        *puVar2 = 0;
        puVar6 = puVar2;
      }
      for (iVar3 = (int)uVar1 >> 1; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar6[1] = 0;
        puVar6 = puVar6 + 2;
        *puVar6 = 0;
      }
    }
  }
  else {
    if (param_4 == 0) {
      param_4 = *(int *)(iVar4 + 0x14);
    }
    if (param_3 == param_4) {
      (*(code *)puVar5[1])(param_5);
    }
    else {
      (*(code *)*puVar5)(param_5);
    }
  }
  (*(code *)puVar5[2])
            (param_2,param_5,*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar4 + 0xc),
             *(undefined4 *)(iVar4 + 0x58));
  return 0;
}

