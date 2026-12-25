//! 0x001CDCC8 sub_main_001CDCC8
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019CC70(...);
extern "C" int sub_main_00516E78(...);
extern "C" int sub_main_001CDCC8(u8 *param_1,u8 *param_2,u8 *param_3,u8 *param_4)
{
  u8 *param_4_c = param_4;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  iVar1 = *(int *)(param_4_c + 0x148);
  if (iVar1 == 0) {
    uVar9 = *(uint *)(param_2 + 8);
    uVar8 = *(uint *)(param_3 + 8);
    if (uVar9 < uVar8) {
      iVar1 = 0x2721;
      *(undefined4 *)(param_4_c + 0x148) = 0x2721;
    }
    else if ((*(uint *)(param_1 + 0xc) < uVar9) &&
            (iVar1 = sub_main_00516E78(param_1,uVar9,1), iVar1 != 0)) {
      iVar1 = *(int *)(param_4_c + 0x148);
    }
    else {
      iVar11 = *(int *)(param_2 + 4);
      iVar10 = *(int *)(param_1 + 4);
      iVar1 = sub_main_0019CC70(iVar10,iVar11,*(undefined4 *)(param_3 + 4),uVar8);
      puVar4 = (uint *)(iVar11 + uVar8 * 4);
      puVar2 = (uint *)(iVar10 + uVar8 * 4);
      if (iVar1 != 0) {
        uVar6 = uVar9;
        if (uVar9 < 0x80000000) {
          uVar6 = uVar8;
        }
        if (uVar6 < 0x80000000) {
          iVar10 = (uVar9 - uVar8) + 1;
          iVar1 = 1;
          puVar3 = puVar2;
          puVar5 = puVar4;
          if (1 < iVar10) {
            do {
              puVar4 = puVar5 + 1;
              uVar7 = *puVar5;
              uVar8 = uVar8 + 1;
              uVar6 = uVar7 - 1;
              puVar2 = puVar3 + 1;
              *puVar3 = uVar6;
              if ((s32)uVar6 < (s32)uVar7) break;
              iVar1 = iVar1 + 1;
              puVar3 = puVar2;
              puVar5 = puVar4;
            } while (iVar1 < iVar10);
          }
        }
        else {
          puVar3 = puVar2;
          puVar5 = puVar4;
          if (uVar8 < uVar9) {
            do {
              puVar4 = puVar5 + 1;
              uVar6 = *puVar5;
              uVar8 = uVar8 + 1;
              uVar7 = uVar6 - 1;
              bVar12 = uVar7 <= uVar6;
              if (uVar6 <= uVar7) {
                bVar12 = uVar9 <= uVar8;
              }
              puVar2 = puVar3 + 1;
              *puVar3 = uVar7;
              puVar3 = puVar2;
              puVar5 = puVar4;
            } while (!bVar12);
          }
        }
      }
      if (puVar2 != puVar4) {
        sub_00145334(puVar2,puVar4,(uVar9 - uVar8) * 4);
      }
      uVar8 = uVar9 - 1;
      if ((int)uVar9 < 1) {
        uVar6 = 0;
      }
      else {
        uVar6 = ~uVar8 & 1;
      }
      uVar6 = (uVar9 - uVar6) - 1;
      *(uint *)(param_1 + 8) = uVar9;
      if ((int)uVar6 < (int)uVar8) {
        do {
          if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) != 0) goto LAB_001cde5c;
          uVar8 = uVar8 - 1;
        } while ((int)uVar6 < (int)uVar8);
      }
      uVar8 = uVar6;
      if (-1 < (int)uVar6) {
        do {
          if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) != 0) break;
          if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4 + -4) != 0) {
            uVar8 = uVar8 - 1;
            break;
          }
          uVar8 = uVar8 - 2;
        } while (uVar8 < 0x80000000);
      }
LAB_001cde5c:
      iVar1 = uVar8 + 1;
      *(int *)(param_1 + 8) = iVar1;
      if ((iVar1 == 0) || ((iVar1 == 1 && (**(int **)(param_1 + 4) == 0)))) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

