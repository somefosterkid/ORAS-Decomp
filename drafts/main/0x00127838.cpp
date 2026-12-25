//! 0x00127838 sub_main_00127838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00136570(...);
extern "C" int sub_main_001366E8(...);
extern "C" undefined4 sub_main_0013679C(...);
extern "C" int sub_main_00152EE0(...);
extern "C" undefined4 sub_main_00127838(int param_1,undefined4 param_2,int param_3,int param_4)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = sub_main_00152EE0(param_2);
  if ((int)((iVar1 * 4 + param_3 + 7U & 0xfffffffc) - (param_3 + param_4)) < 1) {
    *(int *)(param_1 + 0x218) = param_3;
    uVar3 = sub_main_00152EE0(param_2);
    **(uint **)(param_1 + 0x218) = uVar3;
    if (uVar3 != 0) {
      uVar3 = uVar3 & 1;
      if (uVar3 == 1) {
        *(undefined4 *)(*(int *)(param_1 + 0x218) + 4) = 0;
      }
      uVar5 = (uint)(uVar3 == 1);
      if (uVar3 < **(uint **)(param_1 + 0x218)) {
        do {
          iVar1 = uVar5 + 1;
          uVar3 = uVar3 + 2;
          *(undefined4 *)(*(int *)(param_1 + 0x218) + uVar5 * 4 + 4) = 0;
          uVar5 = uVar5 + 2;
          *(undefined4 *)(*(int *)(param_1 + 0x218) + iVar1 * 4 + 4) = 0;
        } while (uVar3 < **(uint **)(param_1 + 0x218));
      }
    }
    *(undefined4 *)(param_1 + 0x10) = param_2;
    iVar1 = sub_main_001366E8(0, 0, 0, 0);
    iVar4 = sub_main_00136570(iVar1,5, 0);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar1 + 0x184);
    *(undefined1 *)(iVar4 + 4) = 0x2f;
    *(int *)(iVar4 + 0x10) = param_1;
    sub_main_0013679C(iVar1,iVar4);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

