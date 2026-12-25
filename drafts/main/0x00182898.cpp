//! 0x00182898 sub_main_00182898
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern int * data_00182B48;
extern undefined4 * data_00182B4C;
extern "C" void sub_main_00182898(uint param_1,undefined4 *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  puVar2 = data_00182B4C;
  piVar1 = data_00182B48;
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(*data_00182B48 + 4) == 0) {
    uVar5 = 0;
    iVar7 = 0;
    if (param_1 != 0) {
      do {
        if ((code *)*puVar2 == (code *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(code *)*puVar2)(0x10000,0x100,0,0x48);
          if (iVar4 != 0) {
            sub_main_003016E0();
          }
        }
        if (iVar7 == 0) {
          *(int *)(*piVar1 + 4) = iVar4;
        }
        else {
          *(int *)(iVar7 + 0x44) = iVar4;
        }
        iVar7 = uVar5 + 1;
        param_2[uVar5] = iVar7;
        uVar5 = uVar5 + 1;
        *(int *)(iVar4 + 0x40) = iVar7;
        iVar7 = iVar4;
      } while (uVar5 < param_1);
    }
  }
  else {
    iVar7 = 0;
    uVar5 = 2;
    if (*(int *)(*(int *)(*data_00182B48 + 4) + 0x40) != 1) {
      if ((code *)*data_00182B4C == (code *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(code *)*data_00182B4C)(0x10000,0x100,0,0x48);
        if (iVar4 != 0) {
          sub_main_003016E0(iVar4,0x48);
        }
      }
      *param_2 = 1;
      iVar7 = 1;
      *(undefined4 *)(iVar4 + 0x40) = 1;
      iVar3 = *piVar1;
      param_1 = param_1 - 1;
      *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = iVar4;
    }
    iVar4 = *(int *)(*piVar1 + 4);
    while (puVar2 = data_00182B4C, iVar3 = *(int *)(iVar4 + 0x44), iVar3 != 0) {
      if (param_1 == 0) {
        return;
      }
      if (uVar5 < *(uint *)(iVar3 + 0x40)) {
        uVar8 = 0;
        for (; (uVar8 < *(int *)(iVar3 + 0x40) - uVar5 && (param_1 != 0)); param_1 = param_1 - 1) {
          if ((code *)*data_00182B4C == (code *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = (*(code *)*data_00182B4C)(0x10000,0x100,0,0x48);
            if (iVar6 != 0) {
              sub_main_003016E0(iVar6,0x48);
            }
          }
          *(uint *)(iVar6 + 0x40) = uVar8 + uVar5;
          param_2[iVar7] = uVar8 + uVar5;
          *(int *)(iVar4 + 0x44) = iVar6;
          uVar8 = uVar8 + 1;
          iVar7 = iVar7 + 1;
          *(int *)(iVar6 + 0x44) = iVar3;
          iVar4 = iVar6;
        }
        uVar5 = *(uint *)(iVar3 + 0x40);
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar3;
    }
    if (param_1 != 0) {
      uVar8 = 0;
      do {
        if ((code *)*puVar2 == (code *)0x0) {
          iVar3 = 0;
        }
        else {
          if ((iVar3 = (*(code *)*puVar2)(0x10000,0x100,0,0x48)) != 0) {
            sub_main_003016E0(iVar3,0x48);
          }
        }
        *(int *)(iVar4 + 0x44) = iVar3;
        *(uint *)(iVar3 + 0x40) = uVar5;
        param_2[iVar7] = uVar5;
        uVar8 = uVar8 + 1;
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + 1;
        iVar4 = iVar3;
      } while (uVar8 < param_1);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      return;
    }
  }
  return;
}

