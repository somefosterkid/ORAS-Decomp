//@flags: O2
//! 0x001D5414 sub_main_001D5414
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A6BE8[];
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined1 * sub_main_001D4248(...);
extern "C" undefined4 sub_main_001D5414(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)
{
  int iVar1; undefined1 *iVar1_p;
  int iVar2; undefined1 *iVar2_p;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  if ((param_6 != 0) && (param_6 == 1)) {
    if (param_2 < 0x401) {
      bVar11 = param_5 == 0;
    } else {
      bVar11 = param_2 == 0x400;
    }
    if (bVar11) {
      sub_main_0015EBE0(param_1,0x20,param_3,param_4,param_4);
      iVar1_p = sub_main_001D4248(0x670);
      *(undefined1 * *)param_1 = iVar1_p;
      iVar2 = ((int)data_005A6BE8);
      if (iVar1_p != 0) {
        *(int *)((u8 *)iVar1_p + 0x3c) = ((int)data_005A6BE8);
        *(int *)((u8 *)iVar1_p + 0x40) = iVar2 + 0x2100;
        *(int *)((u8 *)iVar1_p + 0x44) = iVar2 + 0x4200;
        *(undefined4 *)((u8 *)iVar1_p + 0x48) = 0;
        *(uint *)((u8 *)iVar1_p + 4) = param_2;
        *(uint *)((u8 *)iVar1_p + 8) = param_3;
        param_1[6] = 0x400;
        if (param_2 < 0x201) {
          param_1[6] = 0x200;
        }
        if (param_2 < 0x101) {
          param_1[6] = 0x100;
        }
        param_1[2] = param_4;
        param_1[7] = 1;
        param_1[5] = param_5;
        iVar2_p = sub_main_001D4248(param_4 << 2);
        ((undefined1 * *)param_1)[1] = iVar2_p;
        if (iVar2_p != 0) {
          iVar2 = param_1[6] * (param_3 + (param_3 >> 1) + 1);
          uVar9 = 0;
          if (param_4 != 0) {
            uVar3 = param_3 & 1;
            do {
              puVar4 = (undefined1 *)sub_main_001D4248(iVar2);
              *(undefined1 **)(param_1[1] + uVar9 * 4) = puVar4;
              if (puVar4 == (undefined1 *)0x0) {
                return 0;
              }
              if (param_1[6] * param_3 != 0) {
                uVar5 = param_1[6] & uVar3;
                if (uVar5 == 1) {
                  *puVar4 = 0;
                }
                uVar6 = (uint)(uVar5 == 1);
                if (uVar5 <= param_1[6] * param_3 && param_1[6] * param_3 - uVar5 != 0) {
                  do {
                    uVar5 = uVar5 + 2;
                    *(undefined1 *)(*(int *)(param_1[1] + uVar9 * 4) + uVar6) = 0;
                    *(undefined1 *)(*(int *)(param_1[1] + uVar9 * 4) + uVar6 + 1) = 0;
                    uVar6 = uVar6 + 2;
                  } while (uVar5 <= param_1[6] * param_3 && param_1[6] * param_3 - uVar5 != 0);
                }
              }
              iVar1 = param_1[6] * param_3;
              uVar5 = iVar2 - iVar1;
              if (0 < (int)uVar5) {
                iVar7 = 0;
                if (iVar2 - iVar1 == 0 || iVar2 < iVar1) {
                  uVar6 = 0;
                }
                else {
                  if ((uVar6 = uVar5 & 1) == 1) {
                    iVar7 = 1;
                    *(undefined1 *)(*(int *)(param_1[1] + uVar9 * 4) + iVar1) = 0x80;
                  }
                }
                for (; (int)uVar6 < (int)uVar5; uVar6 = uVar6 + 2) {
                  iVar10 = iVar1 + iVar7;
                  iVar8 = iVar7 + 1;
                  iVar7 = iVar7 + 2;
                  *(undefined1 *)(*(int *)(param_1[1] + uVar9 * 4) + iVar10) = 0x80;
                  *(undefined1 *)(*(int *)(param_1[1] + uVar9 * 4) + iVar1 + iVar8) = 0x80;
                }
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < param_4);
          }
          param_1[3] = param_4 - 1;
          return 1;
        }
      }
    }
  }
  return 0;
}

