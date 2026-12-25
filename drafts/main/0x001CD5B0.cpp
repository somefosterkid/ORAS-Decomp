//@flags: O2
//! 0x001CD5B0 sub_main_001CD5B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00516E78(u8 *, int, int, int);
extern "C" int sub_main_001CD5B0(u8 *param_1,u8 *param_2,uint param_3,u8 *param_4)
{
  u8 *param_4_c = param_4;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_4_c + 0x148);
  if (iVar2 == 0) {
    uVar3 = param_3 >> 5;
    { u8 *sb0 = param_2 + 0x8; param_3 = param_3 & 0x1f;
    if (*(uint *)(param_2 + 8) < uVar3) {
      iVar2 = *(int *)(param_4_c + 0x148);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        iVar2 = 0;
      }
      return iVar2;
    }
    if (param_1 != param_2) {
      uVar6 = (*(uint *)(sb0 + 0x0) - uVar3) + 2;
      if ((*(uint *)(param_1 + 0xc) < uVar6) &&
         (iVar2 = sub_main_00516E78(param_1,uVar6,0, 0), iVar2 != 0)) {
        return *(int *)(param_4_c + 0x148);
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    }
    puVar4 = *(uint **)(param_1 + 4);
    puVar7 = (uint *)(*(int *)(param_2 + 4) + uVar3 * 4);
    uVar3 = *(int *)(sb0 + 0x0) - uVar3; }
    *(uint *)(param_1 + 8) = uVar3;
    if (param_3 == 0) {
      if (uVar3 != 0xffffffff) {
        puVar5 = puVar4 + -1;
        puVar8 = puVar7 + -1;
        if ((uVar3 & 1) == 0) {
          *puVar4 = *puVar7;
          puVar5 = puVar4;
          puVar8 = puVar7;
        }
        for (iVar2 = (int)(uVar3 + 1) >> 1; iVar2 != 0; iVar2 = iVar2 + -1) {
          puVar5[1] = puVar8[1];
          puVar8 = puVar8 + 2;
          puVar5 = puVar5 + 2;
          *puVar5 = *puVar8;
        }
      }
    }
    else {
      uVar6 = *puVar7;
      if (1 < uVar3) {
        iVar2 = uVar3 - 1;
        puVar5 = puVar4;
        do {
          puVar7 = puVar7 + 1;
          uVar1 = uVar6 >> param_3;
          uVar6 = *puVar7;
          iVar2 = iVar2 + -1;
          *puVar5 = uVar1 | uVar6 << (0x20 - param_3 & 0xff);
          puVar5 = puVar5 + 1;
        } while (iVar2 != 0);
        puVar4 = puVar4 + (uVar3 - 1);
      }
      *puVar4 = uVar6 >> param_3;
      puVar4[1] = 0;
    }
    iVar2 = *(int *)(param_1 + 8);
    uVar3 = iVar2 - 1;
    if (iVar2 < 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = ~uVar3 & 1;
    }
    uVar6 = (iVar2 - uVar6) - 1;
    if ((int)uVar6 < (int)uVar3) {
      do {
        if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) != 0) goto LAB_001cd76c;
        uVar3 = uVar3 - 1;
      } while ((int)uVar6 < (int)uVar3);
    }
    uVar3 = uVar6;
    if (-1 < (int)uVar6) {
      do {
        if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) != 0) break;
        if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4 + -4) != 0) {
          uVar3 = uVar3 - 1;
          break;
        }
        uVar3 = uVar3 - 2;
      } while (uVar3 < 0x80000000);
    }
LAB_001cd76c:
    *(uint *)(param_1 + 8) = uVar3 + 1;
    iVar2 = 0;
  }
  return iVar2;
}

