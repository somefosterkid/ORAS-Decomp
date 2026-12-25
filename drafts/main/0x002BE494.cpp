//@flags: O2
//! 0x002BE494 sub_main_002BE494
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_005B9718[];
extern u8 data_00695820[];
extern "C" int sub_main_00100218(...);
extern "C" int sub_main_00183FA0(...);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
extern "C" void sub_main_002C43C4(...);
extern "C" int sub_main_002C4674(...);
extern "C" int sub_main_002C46C0(...);
extern "C" int sub_main_004B2498(...);
extern "C" int sub_main_004B25E4(...);
extern "C" void sub_main_004B2670(...);
extern "C" void sub_main_002BE494(int param_1,undefined1 *param_2,int *param_3,undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int aiStack_58 [2];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [20];
  int iStack_34;
  undefined1 *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  
  iStack_34 = param_1;
  puStack_30 = param_2;
  piStack_2c = param_3;
  uStack_28 = param_4;
  iVar5 = sub_main_004B2498(param_5);
  uVar3 = ((undefined4)data_00695820);
  iVar14 = 0;
  aiStack_58[0] = *data_005B9718;
  aiStack_58[1] = data_005B9718[1];
  sub_main_002C25B4();
  iVar11 = 0;
  if (0 < iVar5) {
    iVar6 = param_1 + 0x44cc;
    do {
      sub_main_002C43C4(auStack_48,param_5);
      sub_main_004B2670(auStack_48,auStack_50);
      iVar7 = sub_main_00100218(auStack_50,param_1 + 0x2ec0,6);
      if (iVar7 != 0) {
        bVar2 = false;
        iVar7 = -1;
        iVar12 = 0;
        do {
          iVar10 = param_1 + iVar12 * 0x2ec;
          iVar8 = sub_main_004B25E4(auStack_48);
          if (iVar8 == 0) {
LAB_002be3b4:
            *(uint *)(iVar10 + 0x2e8) = (uint)*(ushort *)(param_1 + 0x2ece);
            if (iVar14 < 2) {
              aiStack_58[iVar14] = iVar12;
              iVar14 = iVar14 + 1;
            }
            bVar2 = true;
          }
          else if (iVar8 == 1) {
            iVar8 = sub_main_002C46C0(auStack_48,iVar6);
            if ((-1 < iVar8) && (iVar8 = sub_main_002C4674(auStack_48,iVar10), -1 < iVar8)) {
              sub_main_00183FA0(iVar10 + 0x108,iVar6,0x1e0);
              goto LAB_002be3b4;
            }
          }
          else if ((iVar7 == -1) && (*(int *)(iVar10 + 0x2e8) < 1)) {
            iVar7 = iVar12;
          }
          iVar12 = iVar12 + 1;
          if (0xf < iVar12) {
            if (((!bVar2) && (-1 < iVar7)) &&
               (iVar12 = sub_main_002C46C0(auStack_48,iVar6), -1 < iVar12)) {
              iVar8 = param_1 + iVar7 * 0x2ec;
              iVar12 = sub_main_002C4674(auStack_48,iVar8);
              if (-1 < iVar12) {
                sub_main_00183FA0(iVar8 + 0x108,iVar6,0x1e0);
                *(uint *)(iVar8 + 0x2e8) = (uint)*(ushort *)(param_1 + 0x2ece);
                if (iVar14 < 2) {
                  aiStack_58[iVar14] = iVar7;
                  iVar14 = iVar14 + 1;
                }
              }
            }
            break;
          }
        } while (!bVar2);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
    if (iVar14 != 0) {
      iVar5 = 0;
      *piStack_2c = 0;
      *puStack_30 = 1;
      puStack_30[1] = 1;
      puStack_30[2] = 0;
      puStack_30[3] = 0;
      *piStack_2c = *piStack_2c + 4;
      if (0 < iVar14) {
        do {
          puVar4 = puStack_30;
          iVar11 = param_1 + aiStack_58[iVar5] * 0x2ec;
          sub_main_00183FA0(puStack_30 + (short)(ushort)(byte)puStack_30[2] * 700 + 4,iVar11,0x108);
          if (*(char *)(iVar11 + 8) == '\0') {
            uVar9 = 0;
          }
          else {
            uVar9 = *(undefined1 *)(iVar11 + 0x1d);
          }
          puVar4[(short)(ushort)(byte)puVar4[2] * 700 + 0x10c] = uVar9;
          uVar13 = 0;
          puVar4[(short)(ushort)(byte)puVar4[2] * 700 + 0x10d] = 0;
          *(undefined2 *)(puVar4 + (short)(ushort)(byte)puVar4[2] * 700 + 0x10e) = 0;
          do {
            iVar6 = iVar11 + uVar13 * 0x28;
            sub_main_00183FA0(puVar4 + uVar13 * 0x24 + (short)(ushort)(byte)puVar4[2] * 700 + 0x110,
                            iVar6 + 0x114,0x16);
            sub_main_00183FA0(puVar4 + uVar13 * 0x24 + (short)(ushort)(byte)puVar4[2] * 700 + 0x126,
                            iVar6 + 0x108,0xc);
            *(undefined2 *)(puVar4 + uVar13 * 0x24 + (short)(ushort)(byte)puVar4[2] * 700 + 0x132) =
                 *(undefined2 *)(iVar6 + 300);
            uVar1 = uVar13 & 0xff;
            uVar13 = uVar13 + 1;
            *(ushort *)(puVar4 + (short)(ushort)(byte)puVar4[2] * 700 + 0x10e) =
                 *(ushort *)(puVar4 + (short)(ushort)(byte)puVar4[2] * 700 + 0x10e) |
                 (ushort)(*(char *)(iVar6 + 0x12a) != '\0') << uVar1;
          } while ((int)uVar13 < 0xc);
          iVar5 = iVar5 + 1;
          puVar4[2] = puVar4[2] + '\x01';
          *piStack_2c = *piStack_2c + 700;
        } while (iVar5 < iVar14);
      }
      goto LAB_002be648;
    }
  }
  *piStack_2c = 0;
LAB_002be648:
  sub_main_002C2640(uVar3);
  return;
}

