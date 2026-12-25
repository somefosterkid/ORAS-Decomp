//@flags: O2
//! 0x002CE874 sub_main_002CE874
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(uint param_1,uint param_2);
extern "C" void sub_main_002CE874(int param_1,int param_2,int param_3)
{
  int param_2_c = param_2;
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_40;
  
  bVar2 = *(byte *)(param_1 + 0x323);
  iVar11 = (uint)bVar2 * 8;
  uVar1 = (uint)*(byte *)(param_1 + 0x322) * 8;
  iStack_40 = (param_3 + 1) * iVar11;
  uVar3 = *(ushort *)(param_1 + 0x338);
  uVar4 = *(ushort *)(param_1 + 0x30c);
  iVar5 = sub_main_0015EC24((uint)uVar3 << 4,(uint)uVar4);
  uVar6 = ((param_2_c + 1) * uVar1 - (uint)uVar4) * iVar5 + (uint)uVar3 * 0x10;
  if (bVar2 != 0) {
    do {
      iVar11 = iVar11 + -1;
      iStack_40 = iStack_40 + -1;
      uVar7 = sub_main_0015EC24((uint)*(ushort *)(param_1 + 0x33a) * iStack_40 * 0x10,
                                *(undefined2 *)(param_1 + 0x30e));
      iVar12 = (uVar7 >> 4) * *(int *)(param_1 + 0x33c);
      if (uVar1 < 0x80000000) {
        iVar10 = 1;
        if (1 < uVar1 + 1) {
          uVar7 = uVar1;
          uVar8 = uVar6;
          do {
            uVar8 = uVar8 - iVar5;
            pbVar9 = (byte *)(*(int *)(param_1 + 0x334) + (iVar12 + (uVar8 >> 4)) * 3);
            uVar7 = uVar7 - 1;
            iVar10 = iVar10 + 1;
            *(ushort *)(*(int *)(param_1 + 0x330) + iVar11 * 0x20 + uVar7 * 2) =
                 (ushort)(pbVar9[2] >> 3) << 0xb | (ushort)(pbVar9[1] >> 2) << 5 |
                 (ushort)(*pbVar9 >> 3);
          } while (iVar10 < (int)(uVar1 + 1));
        }
      }
      else {
        uVar7 = uVar1;
        uVar8 = uVar6;
        do {
          uVar8 = uVar8 - iVar5;
          pbVar9 = (byte *)(*(int *)(param_1 + 0x334) + (iVar12 + (uVar8 >> 4)) * 3);
          uVar7 = uVar7 - 1;
          *(ushort *)(*(int *)(param_1 + 0x330) + iVar11 * 0x20 + uVar7 * 2) =
               (ushort)(pbVar9[2] >> 3) << 0xb | (ushort)(pbVar9[1] >> 2) << 5 |
               (ushort)(*pbVar9 >> 3);
        } while (uVar7 != 0);
      }
    } while (iVar11 != 0);
  }
  *(uint *)(param_1 + 0x308) =
       *(int *)(param_1 + 0x330) +
       ((uint)*(byte *)(param_1 + 0x323) * param_3 * 0x80 +
       (uint)*(byte *)(param_1 + 0x322) * param_2_c * 8) * -2;
                    /* WARNING: Could not recover jumptable at 0x002ce854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x32c))(param_1,param_2_c,param_3);
  return;
}

