//! 0x001F7D68 sub_main_001F7D68
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(uint *param_1,uint *param_2,uint param_3,byte param_4);
extern code * data_00616D84;
extern code * data_00616D88;
extern code * data_0062AB60;
extern "C" uint sub_main_001F7D68(uint *param_1,uint param_2,uint *param_3,uint *param_4, Unk_main_vtable_005DAE24 *param_5,undefined4 *param_6)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  ushort *puVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  Unk_main_vtable_005DAE24 *pUStack_60;
  uint *puStack_58;
  uint *puStack_54;
  Unk_main_vtable_005DAE24 *pUStack_50;
  uint uStack_4c;
  
  pUVar4 = (Unk_main_vtable_005DAE24 *)param_1;
  if (param_4 != (uint *)0x0) {
    pUVar4 = param_5;
  }
  if (param_4 == (uint *)0x0 || pUVar4 == (Unk_main_vtable_005DAE24 *)0x0) {
    uStack_4c = 0xe0e13002;
    goto LAB_001f804c;
  }
  if (param_2 != 0) {
    pUVar4 = (Unk_main_vtable_005DAE24 *)param_3;
  }
  if (((param_2 == 0 || pUVar4 == (Unk_main_vtable_005DAE24 *)0x0) || ((param_2 & 7) != 0)) ||
     (((uint)param_3 & 7) != 0)) {
    uStack_4c = 0xe0e1300a;
    goto LAB_001f804c;
  }
  bVar2 = false;
  switch(param_1) {
  case (uint *)0x64:
    uVar7 = 0;
    uVar14 = 0x20;
    goto code_r0x001f7c48;
  case (uint *)0x65:
    uVar7 = 1;
    uVar14 = 0x18;
code_r0x001f7c48:
    bVar2 = true;
    break;
  case (uint *)0x66:
    uVar7 = 2;
    goto code_r0x001f7c7c;
  case (uint *)0x67:
    uVar7 = 3;
    goto code_r0x001f7c7c;
  case (uint *)0x68:
    uVar7 = 4;
    goto code_r0x001f7c7c;
  case (uint *)0x69:
    uVar7 = 5;
    uVar14 = 0x10;
    bVar2 = true;
    break;
  case (uint *)0x6a:
    uVar7 = 7;
    goto code_r0x001f7c90;
  case (uint *)0x6b:
    uVar7 = 8;
code_r0x001f7c90:
    uVar14 = 8;
    break;
  case (uint *)0x6c:
    uVar7 = 9;
    uVar14 = 8;
    break;
  case (uint *)0x6d:
    uVar7 = 10;
    goto code_r0x001f7cb0;
  case (uint *)0x6e:
    uVar7 = 0xb;
code_r0x001f7cb0:
    uVar14 = 4;
    break;
  case (uint *)0x6f:
    uVar7 = 6;
code_r0x001f7c7c:
    uVar14 = 0x10;
    break;
  default:
    uStack_4c = 0xe0e1300c;
    goto LAB_001f804c;
  }
  uStack_4c = 0x13000;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = uVar7;
  }
  uVar1 = uVar14 >> 3;
  uVar15 = param_2 * (int)param_3;
  pUStack_60 = param_5;
  puStack_54 = (uint *)0x0;
  pUStack_50 = (Unk_main_vtable_005DAE24 *)0x0;
  iVar6 = uVar15 * uVar1;
  if ((Unk_main_vtable_005DAE24 *)param_4 == param_5) {
    bVar5 = true;
    if ((data_00616D84 != (code *)0x0) &&
       (pUStack_60 = (Unk_main_vtable_005DAE24 *)(*data_00616D84)(0x10000,0x100,0,iVar6),
       pUStack_50 = pUStack_60, pUStack_60 != (Unk_main_vtable_005DAE24 *)0x0))
    goto code_r0x001f7d3c;
    uStack_4c = 0xd8613004;
  }
  else {
    bVar5 = false;
code_r0x001f7d3c:
    puStack_58 = param_4;
    if (bVar2) {
      if ((data_00616D84 != (code *)0x0) &&
         (puStack_58 = (uint *)(*data_00616D84)(0x10000,0x100,0,iVar6), puStack_54 = puStack_58,
         puStack_58 != (uint *)0x0)) {
        if (param_1 == (uint *)0x64) {
          uVar16 = 0;
          puVar17 = puStack_58;
          if (uVar15 != 0) {
            do {
              uVar12 = *param_4;
              uVar16 = uVar16 + 1;
              *puVar17 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
              puVar17 = puVar17 + 1;
              param_4 = param_4 + 1;
            } while (uVar16 <= uVar15 && uVar15 - uVar16 != 0);
          }
        }
        else if (param_1 == (uint *)0x65) {
          uVar16 = 0;
          puVar17 = puStack_58;
          if (uVar15 != 0) {
            do {
              iVar3 = uVar16 * 3;
              uVar16 = uVar16 + 1;
              *(undefined1 *)puVar17 = *(undefined1 *)((int)param_4 + iVar3 + 2);
              puVar8 = (ushort *)((int)puVar17 + 2);
              *(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)param_4 + iVar3 + 1);
              puVar17 = (uint *)((int)puVar17 + 3);
              *(undefined1 *)puVar8 = *(undefined1 *)((int)param_4 + iVar3);
            } while (uVar16 <= uVar15 && uVar15 - uVar16 != 0);
          }
        }
        else if ((param_1 == (uint *)0x69) && (uVar16 = 0, puVar17 = puStack_58, uVar15 != 0)) {
          do {
            uVar16 = uVar16 + 1;
            *(ushort *)puVar17 = (ushort)*param_4 << 8 | (ushort)*param_4 >> 8;
            puVar17 = (uint *)((int)puVar17 + 2);
            param_4 = (uint *)((int)param_4 + 2);
          } while (uVar16 <= uVar15 && uVar15 - uVar16 != 0);
        }
        goto code_r0x001f7e58;
      }
      uStack_4c = 0xd8613004;
    }
    else {
code_r0x001f7e58:
      puVar17 = (uint *)0x0;
      if (param_3 != (uint *)0x0) {
        do {
          uVar16 = (int)param_3 + (-1 - (int)puVar17);
          uVar15 = 0;
          if (param_2 != 0) {
            do {
              uVar18 = (int)puVar17 * param_2 + uVar15;
              uVar19 = 0;
              uVar12 = ((uVar16 >> 3) * (param_2 >> 3) + (uVar15 >> 3)) * 0x40;
              uVar10 = 1;
              do {
                uVar19 = uVar19 + 1;
                uVar12 = ((uVar15 & uVar10) + (uVar16 & uVar10) * 2) * uVar10 + uVar12;
                uVar10 = 1 << (uVar19 & 0xff);
              } while (uVar10 < 8);
              if (uVar14 == 4) {
                pbVar11 = (byte *)((int)puStack_58 + (uVar18 >> 1));
                if ((uVar15 & 1) == 0) {
                  bVar9 = *pbVar11 & 0xf;
                }
                else {
                  bVar9 = *pbVar11 & 0xf0 | pUStack_60->unk_4[(uVar12 >> 1) - 4] & 0xf;
                }
                pUStack_60->unk_4[(uVar12 >> 1) - 4] = bVar9;
              }
              else if (uVar1 != 0) {
                pbVar11 = (byte *)((int)puStack_58 + uVar18 * uVar1 + -1);
                pbVar13 = pUStack_60->unk_4 + uVar12 * uVar1 + -5;
                uVar12 = uVar14 >> 4;
                if ((uVar1 & 1) != 0) {
                  pbVar11 = pbVar11 + 1;
                  pbVar13 = pbVar13 + 1;
                  *pbVar13 = *pbVar11;
                }
                for (; uVar12 != 0; uVar12 = uVar12 - 1) {
                  pbVar13[1] = pbVar11[1];
                  pbVar11 = pbVar11 + 2;
                  pbVar13 = pbVar13 + 2;
                  *pbVar13 = *pbVar11;
                }
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < param_2);
          }
          puVar17 = (uint *)((int)puVar17 + 1);
        } while (puVar17 < param_3);
      }
      if (bVar5) {
        sub_main_00300CDC(param_5,pUStack_60,iVar6);
      }
    }
    if ((pUStack_50 != (Unk_main_vtable_005DAE24 *)0x0) && (data_00616D88 != (code *)0x0)) {
      (*data_00616D88)(0x10000,0x100,0,pUStack_50);
    }
    if ((puStack_54 != (uint *)0x0) && (data_00616D88 != (code *)0x0)) {
      (*data_00616D88)(0x10000,0x100,0,puStack_54);
    }
  }
  if ((uStack_4c & 0x80000000) == 0) {
    return uStack_4c;
  }
LAB_001f804c:
  if (data_0062AB60 != (code *)0x0) {
    (*data_0062AB60)(uStack_4c,0);
  }
  return uStack_4c;
}

