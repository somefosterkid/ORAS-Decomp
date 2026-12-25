//@flags: O2
//! 0x00507954 sub_main_00507954
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B91C8[];
extern u8 data_005B94C8[];
extern u8 data_005B93C8[];
extern u8 data_005B8BD0[];
extern "C" void sub_main_00507954(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint *puVar12;
  
  uVar3 = 0;
  puVar12 = (uint *)(param_1_c + 0x16bc);
  if (*(uint *)(param_1_c + 0x16a0) != 0) {
    do {
      uVar7 = (uint)*(ushort *)(*(int *)(param_1_c + 0x16a4) + uVar3 * 2);
      uVar4 = (uint)*(byte *)(*(int *)(param_1_c + 0x1698) + uVar3);
      uVar3 = uVar3 + 1;
      if (uVar7 == 0) {
        puVar11 = (ushort *)(param_2 + uVar4 * 4);
        uVar4 = *puVar12;
        uVar7 = (uint)puVar11[1];
        if ((int)(0x10 - uVar7) < (int)uVar4) {
          uVar2 = *puVar11;
          uVar4 = (uint)*(ushort *)(param_1_c + 0x16b8) | (uint)uVar2 << (uVar4 & 0xff);
          *(short *)(param_1_c + 0x16b8) = (short)uVar4;
          iVar9 = *(int *)(param_1_c + 0x14);
          *(int *)(param_1_c + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1_c + 8) + iVar9) = (char)uVar4;
          iVar9 = *(int *)(param_1_c + 0x14);
          *(int *)(param_1_c + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1_c + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
          *(ushort *)(param_1_c + 0x16b8) = uVar2 >> (0x10 - *puVar12 & 0xff);
          *puVar12 = *puVar12 + (uVar7 - 0x10);
        }
        else {
          *(ushort *)(param_1_c + 0x16b8) = *(ushort *)(param_1_c + 0x16b8) | *puVar11 << (uVar4 & 0xff)
          ;
          *puVar12 = uVar7 + uVar4;
        }
      }
      else {
        uVar8 = *puVar12;
        uVar5 = (uint)*(byte *)(data_005B93C8 + uVar4);
        iVar9 = param_2 + uVar5 * 4;
        uVar10 = (uint)*(ushort *)(iVar9 + 0x406);
        if ((int)(0x10 - uVar10) < (int)uVar8) {
          uVar2 = *(ushort *)(iVar9 + 0x404);
          uVar8 = (uint)*(ushort *)(param_1_c + 0x16b8) | (uint)uVar2 << (uVar8 & 0xff);
          *(short *)(param_1_c + 0x16b8) = (short)uVar8;
          iVar9 = *(int *)(param_1_c + 0x14);
          *(int *)(param_1_c + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1_c + 8) + iVar9) = (char)uVar8;
          iVar9 = *(int *)(param_1_c + 0x14);
          *(int *)(param_1_c + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1_c + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
          *(ushort *)(param_1_c + 0x16b8) = uVar2 >> (0x10 - *puVar12 & 0xff);
          *puVar12 = *puVar12 + (uVar10 - 0x10);
        }
        else {
          *(ushort *)(param_1_c + 0x16b8) =
               *(ushort *)(param_1_c + 0x16b8) | *(short *)(iVar9 + 0x404) << (uVar8 & 0xff);
          *puVar12 = uVar10 + uVar8;
        }
        iVar9 = *(int *)(data_005B8BD0 + uVar5 * 4);
        if (iVar9 != 0) {
          uVar4 = uVar4 - *(int *)(data_005B94C8 + uVar5 * 4);
          uVar5 = *puVar12;
          if (0x10 - iVar9 < (int)uVar5) {
            uVar5 = (uint)*(ushort *)(param_1_c + 0x16b8) | uVar4 << (uVar5 & 0xff);
            *(short *)(param_1_c + 0x16b8) = (short)uVar5;
            iVar6 = *(int *)(param_1_c + 0x14);
            *(int *)(param_1_c + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1_c + 8) + iVar6) = (char)uVar5;
            iVar6 = *(int *)(param_1_c + 0x14);
            *(int *)(param_1_c + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1_c + 8) + iVar6) =
                 (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
            *(short *)(param_1_c + 0x16b8) = (short)((uVar4 & 0xffff) >> (0x10 - *puVar12 & 0xff));
            *puVar12 = *puVar12 + iVar9 + -0x10;
          }
          else {
            *(ushort *)(param_1_c + 0x16b8) =
                 *(ushort *)(param_1_c + 0x16b8) | (ushort)(uVar4 << (uVar5 & 0xff));
            *puVar12 = uVar5 + iVar9;
          }
        }
        uVar7 = uVar7 - 1;
        uVar4 = *puVar12;
        if (uVar7 < 0x100) {
          bVar1 = *(byte *)(data_005B91C8 + uVar7);
        }
        else {
          bVar1 = *(byte *)(data_005B91C8 + (uVar7 >> 7) + 0x100);
        }
        uVar5 = (uint)bVar1;
        puVar11 = (ushort *)(param_3 + uVar5 * 4);
        uVar8 = (uint)puVar11[1];
        if ((int)(0x10 - uVar8) < (int)uVar4) {
          uVar2 = *puVar11;
          uVar4 = (uint)*(ushort *)(param_1_c + 0x16b8) | (uint)uVar2 << (uVar4 & 0xff);
          *(short *)(param_1_c + 0x16b8) = (short)uVar4;
          iVar9 = *(int *)(param_1_c + 0x14);
          *(int *)(param_1_c + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1_c + 8) + iVar9) = (char)uVar4;
          iVar9 = *(int *)(param_1_c + 0x14);
          *(int *)(param_1_c + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1_c + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
          *(ushort *)(param_1_c + 0x16b8) = uVar2 >> (0x10 - *puVar12 & 0xff);
          *puVar12 = *puVar12 + (uVar8 - 0x10);
        }
        else {
          *(ushort *)(param_1_c + 0x16b8) = *(ushort *)(param_1_c + 0x16b8) | *puVar11 << (uVar4 & 0xff)
          ;
          *puVar12 = uVar8 + uVar4;
        }
        iVar9 = *(int *)(data_005B93C8 + uVar5 * 4);
        if (iVar9 != 0) {
          uVar7 = uVar7 - *(int *)(data_005B8BD0 + uVar5 * 4);
          uVar4 = *puVar12;
          if (0x10 - iVar9 < (int)uVar4) {
            uVar4 = (uint)*(ushort *)(param_1_c + 0x16b8) | uVar7 << (uVar4 & 0xff);
            *(short *)(param_1_c + 0x16b8) = (short)uVar4;
            iVar6 = *(int *)(param_1_c + 0x14);
            *(int *)(param_1_c + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1_c + 8) + iVar6) = (char)uVar4;
            iVar6 = *(int *)(param_1_c + 0x14);
            *(int *)(param_1_c + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1_c + 8) + iVar6) =
                 (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
            *(short *)(param_1_c + 0x16b8) = (short)((uVar7 & 0xffff) >> (0x10 - *puVar12 & 0xff));
            *puVar12 = *puVar12 + iVar9 + -0x10;
          }
          else {
            *(ushort *)(param_1_c + 0x16b8) =
                 *(ushort *)(param_1_c + 0x16b8) | (ushort)(uVar7 << (uVar4 & 0xff));
            *puVar12 = uVar4 + iVar9;
          }
        }
      }
    } while (uVar3 < *(uint *)(param_1_c + 0x16a0));
  }
  uVar3 = *puVar12;
  uVar4 = (uint)*(ushort *)(param_2 + 0x402);
  if ((int)(0x10 - uVar4) < (int)uVar3) {
    uVar2 = *(ushort *)(param_2 + 0x400);
    uVar3 = (uint)*(ushort *)(param_1_c + 0x16b8) | (uint)uVar2 << (uVar3 & 0xff);
    *(short *)(param_1_c + 0x16b8) = (short)uVar3;
    iVar9 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar9 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar9) = (char)uVar3;
    iVar9 = *(int *)(param_1_c + 0x14);
    *(int *)(param_1_c + 0x14) = iVar9 + 1;
    *(char *)(*(int *)(param_1_c + 8) + iVar9) =
         (char)((ushort)*(undefined2 *)(param_1_c + 0x16b8) >> 8);
    *(ushort *)(param_1_c + 0x16b8) = uVar2 >> (0x10 - *puVar12 & 0xff);
    *puVar12 = *puVar12 + (uVar4 - 0x10);
  }
  else {
    *(ushort *)(param_1_c + 0x16b8) =
         *(ushort *)(param_1_c + 0x16b8) | *(ushort *)(param_2 + 0x400) << (uVar3 & 0xff);
    *puVar12 = uVar4 + uVar3;
  }
  *(uint *)(param_1_c + 0x16b4) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}

