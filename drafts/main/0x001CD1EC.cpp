//@flags: fpregO2
//! 0x001CD1EC sub_main_001CD1EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CB034(int, int, int);
extern "C" void sub_main_005167FC(int, int, int, int, int);
extern "C" int sub_main_00516E78(int, int, int, int);
extern "C" int sub_main_001CD1EC(int param_1,int param_2,int param_3,int param_4)
{
  int param_2_c = param_2;
  int param_3_c = param_3;
  int param_1_c = param_1;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar1 = *(int *)(param_4 + 0x148);
  if (iVar1 == 0) {
    uVar8 = *(uint *)(param_2_c + 8);
    uVar9 = *(uint *)(param_3_c + 8);
    if ((uVar8 == 0) || (uVar9 == 0)) {
      iVar1 = *(int *)(param_4 + 0x148);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1_c + 0x10) = 0;
        *(undefined4 *)(param_1_c + 8) = 0;
        iVar1 = 0;
      }
      return iVar1;
    }
    uVar2 = *(uint *)(param_2_c + 0x10);
    uVar5 = *(uint *)(param_3_c + 0x10);
    uVar10 = uVar8 + uVar9;
    if (param_1_c == param_2_c || param_1_c == param_3_c) {
      iVar1 = param_4 + *(int *)(param_4 + 8) * 0x18 + 0x24;
    } else {
      iVar1 = param_1_c;
    }
    if ((*(uint *)(iVar1 + 0xc) < uVar10) && (iVar3 = sub_main_00516E78(iVar1,uVar10,1, 0), iVar3 != 0)
       ) {
      iVar1 = *(int *)(param_4 + 0x148);
    }
    else {
      *(uint *)(iVar1 + 8) = uVar10;
      if (uVar8 < uVar9) {
        uVar7 = *(undefined4 *)(param_2_c + 4);
        uVar6 = *(undefined4 *)(param_3 + 4);
        uVar4 = *(undefined4 *)(iVar1 + 4);
        uVar10 = uVar9;
      }
      else {
        uVar7 = *(undefined4 *)(param_3_c + 4);
        uVar6 = *(undefined4 *)(param_2_c + 4);
        uVar4 = *(undefined4 *)(iVar1 + 4);
        uVar10 = uVar8;
        uVar8 = uVar9;
      }
      sub_main_005167FC(uVar4,uVar6,uVar10,uVar7,uVar8);
      iVar3 = *(int *)(iVar1 + 8);
      uVar8 = iVar3 - 1;
      if (iVar3 < 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = ~uVar8 & 1;
      }
      uVar9 = (iVar3 - uVar9) - 1;
      if ((int)uVar9 < (int)uVar8) {
        do {
          if (*(int *)(*(int *)(iVar1 + 4) + uVar8 * 4) != 0) goto LAB_001cd360;
          uVar8 = uVar8 - 1;
        } while ((int)uVar9 < (int)uVar8);
      }
      uVar8 = uVar9;
      if (-1 < (int)uVar9) {
        do {
          if (*(int *)(*(int *)(iVar1 + 4) + uVar8 * 4) != 0) break;
          if (*(int *)(*(int *)(iVar1 + 4) + uVar8 * 4 + -4) != 0) {
            uVar8 = uVar8 - 1;
            break;
          }
          uVar8 = uVar8 - 2;
        } while (uVar8 < 0x80000000);
      }
LAB_001cd360:
      *(uint *)(iVar1 + 8) = uVar8 + 1;
      if (param_1_c != iVar1) {
        sub_main_001CB034(param_1_c,iVar1,param_4);
      }
      *(uint *)(param_1_c + 0x10) = uVar2 ^ uVar5;
      iVar1 = *(int *)(param_4 + 0x148);
    }
  }
  return iVar1;
}

