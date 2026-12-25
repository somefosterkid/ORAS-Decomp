//@flags: O2
//! 0x001CACAC sub_main_001CACAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00516E78(...);
// the function after this one (a tail call the linker made a NOP)
extern "C" int sub_main_001CAD04(...);
extern "C" int sub_main_001CACAC(int *param_1,uint *param_2,uint param_3,int param_4,int param_5)
{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  param_1[1] = param_4 + *(int *)(param_4 + 8) * 0x18 + 0xc;
  iVar10 = *(int *)(param_4 + 8) + 1;
  *(int *)(param_4 + 8) = iVar10;
  param_1[2] = param_4 + iVar10 * 0x18 + 0xc;
  *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
  *param_1 = param_4;
  param_1[3] = param_5;
  { int sb0 = param_4 + 0xC; iVar10 = param_1[1];
  iVar2 = *(int *)(sb0 + 0x13C);
  if (iVar2 == 0) {
    if (param_3 != 0) {
      uVar7 = param_3 - 1 >> 2;
      uVar6 = uVar7 + 1;
      uVar8 = 0;
      if ((uVar6 <= *(uint *)(iVar10 + 0xc)) ||
         (iVar2 = sub_main_00516E78(iVar10, uVar6), iVar2 == 0)) {
        uVar5 = param_3 & 3;
        *(uint *)(iVar10 + 8) = uVar6;
        if (uVar5 != 0) {
          puVar3 = (uint *)((int)param_2 + -1);
          if ((param_3 & 1) != 0) {
            uVar8 = (uint)(byte)*param_2;
            puVar3 = param_2;
          }
          for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
            pbVar1 = (byte *)((int)puVar3 + 1);
            puVar3 = (uint *)((int)puVar3 + 2);
            uVar8 = (uint)*(byte *)puVar3 | ((uint)*pbVar1 | uVar8 << 8) << 8;
          }
          param_2 = (uint *)((int)param_2 + uVar5);
          *(uint *)(*(int *)(iVar10 + 4) + uVar7 * 4) = uVar8;
          uVar6 = uVar7;
        }
        iVar2 = uVar6 - 1;
        if (uVar6 != 0) {
          iVar4 = 0;
          do {
            uVar7 = *param_2;
            pbVar1 = (byte *)((int)param_2 + 3);
            iVar9 = iVar2 - iVar4;
            uVar6 = uVar6 - 1;
            param_2 = param_2 + 1;
            iVar4 = iVar4 + 1;
            *(uint *)(*(int *)(iVar10 + 4) + iVar9 * 4) =
                 (uint)*pbVar1 |
                 uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8;
          } while (uVar6 != 0);
        }
        iVar2 = *(int *)(iVar10 + 8);
        uVar7 = iVar2 - 1;
        if (iVar2 >= 1) {
          uVar8 = ~uVar7 & 1;
        } else {
          uVar8 = 0;
        }
        uVar8 = (iVar2 - uVar8) - 1;
        if ((int)uVar8 < (int)uVar7) {
          do {
            if (*(int *)(*(int *)(iVar10 + 4) + uVar7 * 4) != 0) goto LAB_001cae8c;
            uVar7 = uVar7 - 1;
          } while ((int)uVar8 < (int)uVar7);
        }
        uVar7 = uVar8;
        if ((u32)(-1) < (u32)((int)uVar8)) {
          do {
            if (*(int *)(*(int *)(iVar10 + 4) + uVar7 * 4) != 0) break;
            if (*(int *)(*(int *)(iVar10 + 4) + uVar7 * 4 + -4) != 0) {
              uVar7 = uVar7 - 1;
              break;
            }
            uVar7 = uVar7 - 2;
          } while (uVar7 < 0x80000000);
        }
LAB_001cae8c:
        *(uint *)(iVar10 + 8) = uVar7 + 1;
        return 0;
      }
      iVar2 = *(int *)(sb0 + 0x13C);
    } else {
      iVar2 = 0;
      *(undefined4 *)(iVar10 + 8) = 0;
    }
  } }
  return sub_main_001CAD04(iVar2);
}

