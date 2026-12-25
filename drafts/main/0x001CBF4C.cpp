//@flags: O2
//! 0x001CBF4C sub_main_001CBF4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_00516E78(...);
extern "C" int sub_main_001CBF4C(u8 *param_1,u8 *param_2,uint param_3,u8 *param_4)
{
  u8 *param_2_c = param_2;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  
  iVar1 = *(int *)(param_4 + 0x148);
  if (iVar1 == 0) {
    uVar5 = param_3 >> 5;
    uVar3 = *(int *)(param_2_c + 8) + uVar5 + 1;
    param_3 = param_3 & 0x1f;
    if ((*(uint *)(param_1 + 0xc) < uVar3) &&
       (iVar1 = sub_main_00516E78(param_1,uVar3,1), iVar1 != 0)) {
      iVar1 = *(int *)(param_4 + 0x148);
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2_c + 0x10);
      iVar9 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(param_2_c + 4);
      *(undefined4 *)(iVar9 + (*(int *)(param_2_c + 8) + uVar5) * 4) = 0;
      uVar3 = *(uint *)(param_2_c + 8);
      if (param_3 == 0) {
        if (0 < (int)uVar3) {
          puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
          puVar6 = (undefined4 *)(iVar9 + (uVar3 + uVar5) * 4);
          if ((uVar3 & 1) != 0) {
            puVar2 = puVar2 + -1;
            puVar6 = puVar6 + -1;
            *puVar6 = *puVar2;
          }
          for (iVar1 = *(int *)(param_2_c + 8) >> 1; iVar1 != 0; iVar1 = iVar1 + -1) {
            puVar6[-1] = puVar2[-1];
            puVar2 = puVar2 + -2;
            puVar6 = puVar6 + -2;
            *puVar6 = *puVar2;
          }
        }
      }
      else if (0 < (int)uVar3) {
        puVar4 = (uint *)(iVar1 + uVar3 * 4);
        puVar7 = (uint *)(iVar9 + (uVar3 + uVar5) * 4);
        do {
          puVar4 = puVar4 + -1;
          uVar8 = *puVar4;
          uVar3 = uVar3 - 1;
          puVar7[-1] = uVar8 << param_3;
          *puVar7 = *puVar7 | uVar8 >> (0x20 - param_3 & 0xff);
          puVar7 = puVar7 + -1;
        } while (uVar3 != 0);
      }
      sub_main_003016E0(iVar9,uVar5 << 2);
      iVar1 = *(int *)(param_2_c + 8) + uVar5 + 1;
      uVar5 = iVar1 - 1;
      if (iVar1 < 1) {
        uVar3 = 0;
      }
      else {
        uVar3 = ~uVar5 & 1;
      }
      *(int *)(param_1 + 8) = iVar1;
      uVar3 = (iVar1 - uVar3) - 1;
      if ((int)uVar3 < (int)uVar5) {
        do {
          if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) != 0) goto LAB_001cc0fc;
          uVar5 = uVar5 - 1;
        } while ((int)uVar3 < (int)uVar5);
      }
      uVar5 = uVar3;
      if (-1 < (int)uVar3) {
        do {
          if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) != 0) break;
          if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4 + -4) != 0) {
            uVar5 = uVar5 - 1;
            break;
          }
          uVar5 = uVar5 - 2;
        } while (uVar5 < 0x80000000);
      }
LAB_001cc0fc:
      *(uint *)(param_1 + 8) = uVar5 + 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

