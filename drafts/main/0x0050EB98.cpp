//@flags: fpreg
//! 0x0050EB98 sub_main_0050EB98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0050EB08(void);
extern "C" undefined4 sub_main_0050EB98(s32 unused, u8 *param_1, uint param_2, uint param_3, uint param_4, int param_5)
{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = 0;
  iVar5 = 0;
  if ((param_2 & 8) != 0) {
    uVar7 = param_4;
    if ((param_4 & 0x80) != 0) {
      uVar7 = *(uint *)(param_1 + (param_4 & 0xf) * 4 + 0x38);
    }
    if (*(int *)(param_1 + 0x80) < 0) {
      return 0x2718;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 8) + *(int *)(param_1 + 0x80) * 0x34;
  }
  uVar6 = uVar7;
  switch(param_2) {
  case 0:
    *(undefined4 *)(*(int *)(param_1 + 0x30) + (param_4 | param_5 << 8) * 4) =
         *(undefined4 *)(param_1 + 0x80);
    return 0;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 0;
    break;
  case 3:
    goto code_r0x0050ea50;
  case 8:
    for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
      if (*(int *)(iVar5 + 0x30) == 0) goto code_r0x0050ea94;
      iVar5 = *(int *)(iVar5 + 0x30);
    }
    if (uVar6 == 0) goto code_r0x0050ebf8;
code_r0x0050ea94:
    if ((param_3 & 0x80) == 0) {
      if ((*(byte *)(iVar5 + 0x24) & 0x22) == 0) {
        return 0x2718;
      }
      return 0x2712;
    }
    goto code_r0x0050ec00;
  case 9:
    while ((0 < (int)uVar6 && (*(int *)(iVar5 + 0x28) != 0))) {
      uVar6 = uVar6 - 1;
      iVar5 = *(int *)(iVar5 + 0x28);
    }
    goto code_r0x0050ebf8;
  case 10:
    iVar4 = *(int *)(iVar5 + 0x30);
    *(undefined4 *)(iVar5 + 0x18) = 0;
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x30) != 0) {
        sub_main_0050EB08();
      }
      iVar2 = *(int *)(iVar4 + 0x2c);
      *(undefined4 *)(iVar4 + 0x18) = 0;
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
        if (*(int *)(iVar2 + 0x30) != 0) {
          sub_main_0050EB08();
        }
      }
    }
    for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
      if (*(int *)(iVar5 + 0x2c) == 0) goto code_r0x0050eb94;
      iVar4 = *(int *)(iVar5 + 0x30);
      *(undefined4 *)(iVar5 + 0x18) = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x30) != 0) {
          sub_main_0050EB08();
        }
        iVar2 = *(int *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar4 + 0x18) = 0;
        for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
          *(undefined4 *)(iVar2 + 0x18) = 0;
          if (*(int *)(iVar2 + 0x30) != 0) {
            sub_main_0050EB08();
          }
        }
      }
      iVar5 = *(int *)(iVar5 + 0x2c);
    }
    if (uVar6 != 0) {
code_r0x0050eb94:
      puVar3 = *(uint **)(iVar5 + 0x28);
      if (puVar3 != (uint *)0x0) {
        if (puVar3[5] < *puVar3) {
          return 0x2712;
        }
        if (((puVar3[9] & 2) != 0) &&
           (((*(byte *)(iVar5 + 0x24) & 0x20) != 0 ||
            (puVar3 = (uint *)puVar3[8], *(uint **)(iVar5 + 0x20) != puVar3)))) {
          bVar8 = (*(byte *)(iVar5 + 0x24) & 0xe0) == 0;
          if (bVar8) {
            puVar3 = *(uint **)(iVar5 + 0x20);
          }
          if (!bVar8 || puVar3 != (uint *)0x0) {
            return 0x2712;
          }
        }
      }
    }
code_r0x0050ebf8:
    if (!((param_3 & 0x80) == 0)) {
code_r0x0050ec00:
      *(uint *)(param_1 + (param_3 & 0xf) * 4 + 0x38) = uVar7 - uVar6;
    } else {
      if (uVar6 != 0) {
        return 0x2718;
      }
    }
    iVar5 = (iVar5 - *(int *)(*(int *)(param_1 + 8) + 8)) / 0x34;
    goto code_r0x0050ea60;
  default:
    return 0x2722;
  }
  *(undefined4 *)(param_1 + 0x88) = uVar1;
code_r0x0050ea50:
  if (param_3 != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x30) + param_3 * 4);
code_r0x0050ea60:
    *(int *)(param_1 + 0x80) = iVar5;
  }
  return 0;
}

