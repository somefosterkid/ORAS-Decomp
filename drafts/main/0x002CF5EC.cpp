//@flags: O2
//! 0x002CF5EC sub_main_002CF5EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A2B08[];
extern "C" int sub_main_0015EC24(uint param_1,uint param_2);
extern "C" void sub_main_002CF5EC(int param_1,int param_2,int param_3)
{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iStack_40;
  int iStack_3c;
  
  bVar2 = *(byte *)(param_1 + 0x323);
  iStack_40 = (uint)bVar2 * 8;
  uVar1 = (uint)*(byte *)(param_1 + 0x322) * 8;
  iStack_3c = (param_3 + 1) * iStack_40;
  uVar3 = *(ushort *)(param_1 + 0x338);
  uVar4 = *(ushort *)(param_1 + 0x30c);
  iVar5 = sub_main_0015EC24((uint)uVar3 << 4,(uint)uVar4);
  uVar6 = ((param_2 + 1) * uVar1 - (uint)uVar4) * iVar5 + (uint)uVar3 * 0x10;
  if (bVar2 != 0) {
    do {
      iStack_40 = iStack_40 + -1;
      iStack_3c = iStack_3c + -1;
      iVar11 = ((int)data_005A2B08);
      uVar7 = sub_main_0015EC24((uint)*(ushort *)(param_1 + 0x33a) * iStack_3c * 0x10,
                                *(undefined2 *)(param_1 + 0x30e));
      iVar12 = (uVar7 >> 4 & 0xfffffff8) * *(int *)(param_1 + 0x33c);
      uVar7 = (uVar7 >> 4 & 7) << 3;
      if (uVar1 < 0x80000000) {
        iVar11 = 1;
        if (1 < uVar1 + 1) {
          uVar8 = uVar1;
          uVar9 = uVar6;
          do {
            uVar9 = uVar9 - iVar5;
            uVar8 = uVar8 - 1;
            iVar11 = iVar11 + 1;
            pbVar10 = (byte *)(((uint)*(byte *)(((int)data_005A2B08) + (uVar9 >> 4 & 7 | uVar7)) +
                               iVar12 + (uVar9 >> 4 & 0xfffffff8) * 8) * 3 +
                              *(int *)(param_1 + 0x334));
            *(ushort *)(*(int *)(param_1 + 0x330) + iStack_40 * 0x20 + uVar8 * 2) =
                 (ushort)(pbVar10[2] >> 3) << 0xb | (ushort)(pbVar10[1] >> 2) << 5 |
                 (ushort)(*pbVar10 >> 3);
          } while (iVar11 < (int)(uVar1 + 1));
        }
      }
      else {
        uVar8 = uVar1;
        uVar9 = uVar6;
        do {
          uVar9 = uVar9 - iVar5;
          uVar8 = uVar8 - 1;
          pbVar10 = (byte *)(((uint)*(byte *)(iVar11 + (uVar9 >> 4 & 7 | uVar7)) +
                             iVar12 + (uVar9 >> 4 & 0xfffffff8) * 8) * 3 + *(int *)(param_1 + 0x334)
                            );
          *(ushort *)(*(int *)(param_1 + 0x330) + iStack_40 * 0x20 + uVar8 * 2) =
               (ushort)(pbVar10[2] >> 3) << 0xb | (ushort)(pbVar10[1] >> 2) << 5 |
               (ushort)(*pbVar10 >> 3);
        } while (uVar8 != 0);
      }
    } while (iStack_40 != 0);
  }
  *(uint *)(param_1 + 0x308) =
       *(int *)(param_1 + 0x330) +
       ((uint)*(byte *)(param_1 + 0x323) * param_3 * 0x80 +
       (uint)*(byte *)(param_1 + 0x322) * param_2 * 8) * -2;
                    /* WARNING: Could not recover jumptable at 0x002cf630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x32c))(param_1,param_2,param_3);
  return;
}

