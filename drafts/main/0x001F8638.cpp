//@flags: fpregO2
//! 0x001F8638 sub_main_001F8638
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(...);
extern "C" uint * sub_main_001F8638(u8 *param_1,undefined4 *param_2,int param_3,int param_4)
{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  undefined2 *puVar23;
  bool bVar24;
  undefined1 auStack_2b0 [8];
  undefined4 uStack_2a8;
  uint auStack_2a4 [19];
  int iStack_258;
  uint uStack_254;
  uint uStack_244;
  uint auStack_ac [9];
  uint uStack_88;
  ushort *puStack_84;
  int iStack_80;
  ushort *puStack_78;
  uint uStack_74;
  int iStack_70;
  int iStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  u8 *iStack_54;
  u8 *iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_28 = param_4;
  iStack_2c = param_3;
  puStack_30 = param_2;
  iStack_34 = param_1;
  bVar24 = -1 < *(int *)(param_1 + 4);
  uStack_5c = 0;
  iVar14 = param_3;
  if (bVar24) {
    uStack_5c = 1;
    iVar14 = param_4;
  }
  uStack_5c = (uint)bVar24;
  uStack_88 = 0;
  uVar18 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  iStack_80 = 0;
  iStack_54 = param_1 + param_3 * 4;
  iStack_70 = *(int *)(param_1 + iVar14 * 4 + 0x10);
  if ((uStack_5c == 0) || ((*(byte *)(iStack_70 + 7) & 1) == 0)) {
    iVar14 = iStack_70 + *(int *)(iStack_70 + 0x28);
    if (*(uint *)(iStack_70 + 0x2c) != 0) {
      puVar8 = (undefined4 *)auStack_2b0;
      iVar12 = iVar14 + -8;
      if ((*(uint *)(iStack_70 + 0x2c) & 1) != 0) {
        sub_main_0012FF84(&uStack_2a8,iVar14);
        puVar8 = &uStack_2a8;
        iVar12 = iVar14;
      }
      for (uVar11 = *(uint *)(iStack_70 + 0x2c) >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
        sub_main_0012FF84((undefined1 *)((int)puVar8 + 8),iVar12 + 8);
        puVar8 = (undefined4 *)((int)puVar8 + 0x10);
        iVar12 = iVar12 + 0x10;
        sub_main_0012FF84();
      }
    }
    iStack_80 = *(int *)(iStack_70 + 0x2c);
  }
  else {
    uVar20 = 0;
    uVar22 = 0;
    iStack_68 = *(int *)(iStack_54 + 0x10);
    { int sb0 = iStack_68 + 0x18; puStack_78 = (ushort *)(iStack_70 + *(int *)(iStack_70 + 0x28));
    puStack_84 = (ushort *)(iStack_68 + *(int *)(sb0 + 0x10));
    uVar11 = 0;
    if (*(int *)(iStack_70 + 0x2c) != 0) {
      do {
        puVar7 = puStack_78 + uVar11 * 4;
        if (((*puVar7 < 9) && (*puVar7 != 7)) && (iVar14 = *(int *)(sb0 + 0x14), iVar14 != 0))
        {
          uVar16 = 0;
          puVar19 = puStack_84 + uVar11 * 4;
          uStack_74 = 1 << (uVar11 & 0xff);
          puVar6 = puStack_84;
          do {
            iVar12 = iStack_80;
            if (((*puVar19 < 9) && (*puVar19 != 7)) && (*puVar7 == *puVar6)) {
              uVar22 = uVar22 | 1 << (uVar16 & 0xff);
              *(ushort *)(auStack_2a4 + iStack_80 * 2 + -1) = *puVar7;
              *(short *)((int)auStack_2a4 + (iVar12 * 4 + -1) * 2) = (short)iVar12;
              uVar20 = uVar20 | uStack_74;
              iStack_80 = iStack_80 + 1;
              *(ushort *)(auStack_2a4 + iVar12 * 2) = puVar7[2];
            }
            iVar14 = iVar14 + -1;
            puVar6 = puVar6 + 4;
            uVar16 = uVar16 + 1;
          } while (iVar14 != 0);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(iStack_70 + 0x2c));
    }
    iVar14 = *(int *)(iStack_70 + 0x2c);
    if (iVar14 != 0) {
      uVar11 = 0;
      puVar6 = puStack_78 + 2;
      puVar7 = puStack_78;
      do {
        iVar12 = iStack_80;
        if ((((uVar20 & 1 << (uVar11 & 0xff)) == 0) && (uVar1 = *puVar7, uVar1 < 9)) && (uVar1 != 7)
           ) {
          iVar2 = iStack_80 * 2;
          iStack_80 = iStack_80 + 1;
          *(ushort *)(auStack_2a4 + iVar2 + -1) = uVar1;
          *(short *)((int)auStack_2a4 + (iVar12 * 4 + -1) * 2) = (short)iVar12;
          *(ushort *)(auStack_2a4 + iVar12 * 2) = *puVar6;
        }
        iVar14 = iVar14 + -1;
        puVar7 = puVar7 + 4;
        puVar6 = puVar6 + 4;
        uVar11 = uVar11 + 1;
      } while (iVar14 != 0);
    }
    iVar14 = *(int *)(sb0 + 0x14); }
    if (iVar14 != 0) {
      uVar11 = 0;
      puVar6 = puStack_84 + 2;
      puVar7 = puStack_84;
      do {
        iVar12 = iStack_80;
        if ((((uVar22 & 1 << (uVar11 & 0xff)) == 0) && (uVar1 = *puVar7, uVar1 < 9)) && (uVar1 != 7)
           ) {
          iVar2 = iStack_80 * 2;
          iStack_80 = iStack_80 + 1;
          *(ushort *)(auStack_2a4 + iVar2 + -1) = uVar1;
          *(short *)((int)auStack_2a4 + (iVar12 * 4 + -1) * 2) = (short)iVar12;
          *(ushort *)(auStack_2a4 + iVar12 * 2) = *puVar6;
        }
        iVar14 = iVar14 + -1;
        puVar7 = puVar7 + 4;
        puVar6 = puVar6 + 4;
        uVar11 = uVar11 + 1;
      } while (iVar14 != 0);
    }
  }
  uVar5 = ((undefined4)0x10253);
  uVar3 = ((undefined4)0x80229);
  uVar11 = 0;
  do {
    iVar14 = 0;
    auStack_ac[uVar11 + 1] = ((uint)0x1F1F1F1F);
    if (0 < iStack_80) {
      do {
        uVar20 = auStack_2a4[iVar14 * 2];
        uVar22 = auStack_2a4[iVar14 * 2 + -1];
        uVar1 = *(ushort *)((int)auStack_2a4 + (iVar14 * 4 + -1) * 2);
        uVar16 = 0;
        for (uVar15 = 0; (uVar1 == uVar11 && ((int)uVar15 < 4)); uVar15 = uVar15 + 1) {
          uVar13 = uVar16;
          if (((uint)(ushort)uVar20 & 1 << (uVar15 & 0xff)) == 0) goto LAB_001f8880;
          uVar17 = 0x1f;
          switch((short)uVar22) {
          case 0:
            uVar13 = uVar16 + 1;
            uVar17 = uVar16;
            if (uVar13 == 2) {
              uVar18 = uVar18 | 1;
            }
            break;
          case 1:
            uVar18 = uVar18 | 0x1000000;
            uVar17 = uVar16 + 4;
            goto code_r0x001f87e4;
          case 2:
            uVar18 = uVar18 | 2;
            uVar17 = uVar16 + 8;
code_r0x001f87e4:
            uVar13 = uVar16 + 1;
            break;
          case 3:
            if (uVar16 < 2) {
              uVar17 = uVar16 + 0xc;
              uVar13 = uVar16 + 1;
            }
            uVar18 = uVar18 | 0x100;
            uStack_60 = 1;
            break;
          case 4:
            uVar18 = uVar18 | 0x10000;
            uStack_60 = 1;
            uVar17 = 0x10;
            break;
          case 5:
            if (uVar16 < 2) {
              uVar17 = uVar16 + 0xe;
              uVar16 = uVar16 + 1;
            }
            uVar18 = uVar18 | 0x200;
            uStack_60 = 1;
            uVar13 = uVar16;
            break;
          case 6:
            if (uVar16 < 2) {
              uVar17 = uVar16 + 0x16;
              uVar16 = uVar16 + 1;
            }
            uVar18 = uVar18 | 0x400;
            uStack_60 = 1;
            uVar13 = uVar16;
            break;
          case 8:
            if (uVar16 < 3) {
              uVar17 = uVar16 + 0x12;
              uVar16 = uVar16 + 1;
            }
            uVar18 = uVar18 | 0x1000000;
            uVar13 = uVar16;
          }
          auStack_ac[uVar11 + 1] =
               uVar17 << (uVar15 << 3 & 0xff) |
               auStack_ac[uVar11 + 1] & ~(0xff << (uVar15 << 3 & 0xff));
LAB_001f8880:
          uVar16 = uVar13;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iStack_80);
      if (auStack_ac[uVar11 + 1] != ((uint)0x1F1F1F1F)) {
        uStack_88 = uStack_88 + 1;
        uStack_58 = uStack_58 | 1 << (uVar11 & 0xff);
      }
    }
    uVar11 = uVar11 + 1;
  } while ((int)uVar11 < 7);
  if (uStack_5c == 0) {
    *puStack_30 = 0;
    iVar14 = ((int)0xF02BA);
    uVar4 = ((undefined4)0xB0289);
    puStack_30[1] = uVar3;
    puStack_30[2] = 0;
    puStack_30[3] = uVar5;
    puStack_30[4] = 0xa0000000;
    puStack_30[5] = uVar4;
    puStack_30[6] = *(uint *)(*(int *)(iStack_54 + 0x10) + 8) | 0x7fff0000;
    puStack_30[7] = iVar14;
    puStack_30[8] = uStack_58;
    puStack_30[9] = iVar14 + 3;
    puStack_30[10] = uStack_88 - 1;
    puStack_30[0xb] = iVar14 + -0x69;
    puStack_30[0xc] = 0;
    puStack_30[0xd] = iVar14 + -0x68;
    puStack_30[0xe] = uStack_88 - 1;
    puStack_30[0xf] = iVar14 + -0x70;
    puVar10 = puStack_30 + 0xf;
  }
  else {
    uVar11 = 0;
    iVar14 = *(int *)(iStack_54 + 0x10);
    iStack_258 = 0;
    uStack_244 = 0;
    iVar12 = *(int *)(iVar14 + 0x28);
    uStack_254 = *(uint *)(iVar14 + 0x2c);
    do {
      uVar20 = 0;
      auStack_2a4[uVar11 - 1] = ((uint)0x1F1F1F1F);
      if (uStack_254 != 0) {
        do {
          puVar23 = (undefined2 *)(iVar12 + iVar14 + uVar20 * 8);
          uVar1 = puVar23[1];
          uVar22 = 0;
          for (uVar16 = 0; (uVar1 == uVar11 && ((int)uVar16 < 4)); uVar16 = uVar16 + 1) {
            uVar15 = uVar22;
            if (((uint)(ushort)puVar23[2] & 1 << (uVar16 & 0xff)) == 0) goto LAB_001f8a0c;
            uVar13 = 0x1f;
            switch(*puVar23) {
            case 0:
              uVar15 = uVar22 + 1;
              uVar13 = uVar22;
              break;
            case 1:
              uVar13 = uVar22 + 4;
              goto code_r0x001f899c;
            case 2:
              uVar13 = uVar22 + 8;
code_r0x001f899c:
              uVar15 = uVar22 + 1;
              break;
            case 3:
              if (uVar22 < 2) {
                uVar13 = uVar22 + 0xc;
                goto code_r0x001f899c;
              }
              break;
            case 4:
              uVar13 = 0x10;
              break;
            case 5:
              if (uVar22 < 2) {
                uVar13 = uVar22 + 0xe;
                goto code_r0x001f899c;
              }
              break;
            case 6:
              if (uVar22 < 2) {
                uVar13 = uVar22 + 0x16;
                goto code_r0x001f899c;
              }
              break;
            case 8:
              if (uVar22 < 3) {
                uVar13 = uVar22 + 0x12;
                goto code_r0x001f899c;
              }
              break;
            case 9:
              uVar13 = 0xff;
            }
            auStack_2a4[uVar11 - 1] =
                 uVar13 << (uVar16 << 3 & 0xff) |
                 auStack_2a4[uVar11 - 1] & ~(0xff << (uVar16 << 3 & 0xff));
LAB_001f8a0c:
            uVar22 = uVar15;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < uStack_254);
        if (auStack_2a4[uVar11 - 1] != ((uint)0x1F1F1F1F)) {
          iStack_258 = iStack_258 + 1;
          uStack_244 = uStack_244 | 1 << (uVar11 & 0xff);
        }
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < 0x10);
    iStack_34 = iStack_34 + iStack_28 * 4;
    uVar11 = (uint)*(byte *)(*(int *)(iStack_34 + 0x10) + 0x14);
    if (uVar11 == 1) {
      *puStack_30 = 0x80000000;
    }
    else {
      *puStack_30 = 0;
    }
    puStack_30[1] = ((int)0xA0229);
    uVar3 = ((undefined4)0x30253);
    puStack_30[2] = 0;
    puStack_30[3] = uVar3;
    uVar3 = ((undefined4)0xB0289);
    if (uVar11 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = 0x100;
    }
    uVar22 = iStack_258 - 1;
    puStack_30[4] = uVar20 | uVar22 | 0x8000000;
    puStack_30[5] = uVar3;
    iVar14 = ((int)0xF028A);
    puStack_30[6] = *(uint *)(*(int *)(iStack_34 + 0x10) + 8) | 0x7fff0000;
    puStack_30[7] = iVar14;
    puStack_30[8] = uStack_58;
    puStack_30[9] = iVar14 + 3;
    iVar14 = ((int)0xF02BA);
    puStack_30[10] = *(uint *)(*(int *)(iStack_54 + 0x10) + 8) | 0x7fff0000;
    puStack_30[0xb] = iVar14;
    puStack_30[0xc] = uStack_244;
    uVar3 = ((undefined4)0x76543210);
    puStack_30[0xd] = iVar14 + 3;
    puStack_30[0xe] = uVar22;
    puStack_30[0xf] = iVar14 + -0x69;
    puStack_30[0x10] = uVar3;
    uVar3 = ((undefined4)0xFEDCBA98);
    puStack_30[0x11] = iVar14 + -0x2f;
    puStack_30[0x12] = uVar3;
    puVar9 = puStack_30 + 0x14;
    puStack_30[0x13] = iVar14 + -0x2e;
    uVar3 = ((undefined4)0x10254);
    if (uVar11 == 1) {
      uVar20 = (uint)*(byte *)(*(int *)(iStack_34 + 0x10) + 0x16);
      if (uVar20 != 0) {
        *puVar9 = uVar20 - 1;
        puVar9 = puStack_30 + 0x16;
        puStack_30[0x15] = uVar3;
      }
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)*(byte *)(*(int *)(iStack_34 + 0x10) + 0x17) * 0x100 - 0x100 |
               ((int)0x1000002) | (uint)*(byte *)(*(int *)(iStack_34 + 0x10) + 0x15) << 0x10 |
               ((int)0xFFFFF000) + iStack_258 * 0x1000;
    }
    uVar20 = ((uint)0xF0252);
    *puVar9 = uVar11;
    puVar9[1] = uVar20;
    puVar10 = puVar9 + 3;
    puVar9[2] = uVar22;
    *puVar10 = uVar20 - 8;
  }
  uVar20 = ((uint)0x1025E);
  uVar11 = ((uint)0x1F1F1F1F);
  iVar14 = 0;
  puVar10[1] = uStack_88 - 1;
  uVar22 = ((uint)0xF004F);
  puVar10[2] = uVar20;
  iVar12 = 3;
  puVar10[3] = uStack_88;
  puVar10[4] = uVar22;
  puVar10 = puVar10 + 5;
  puVar9 = auStack_ac;
  do {
    uVar20 = puVar9[2];
    if (auStack_ac[1] != uVar11) {
      uVar22 = iVar14 + 0x50;
      puVar21 = puVar10 + 1;
      *puVar10 = auStack_ac[1];
      iVar14 = iVar14 + 1;
      puVar10 = puVar10 + 2;
      *puVar21 = uVar22 | 0xf0000;
    }
    auStack_ac[1] = puVar9[3];
    if (uVar20 != uVar11) {
      uVar22 = iVar14 + 0x50;
      puVar21 = puVar10 + 1;
      *puVar10 = uVar20;
      iVar14 = iVar14 + 1;
      puVar10 = puVar10 + 2;
      *puVar21 = uVar22 | 0xf0000;
    }
    iVar12 = iVar12 + -1;
    puVar9 = puVar9 + 2;
  } while (iVar12 != 0);
  if (auStack_ac[7] != uVar11) {
    uVar11 = iVar14 + 0x50;
    puVar9 = puVar10 + 1;
    *puVar10 = auStack_ac[7];
    iVar14 = iVar14 + 1;
    puVar10 = puVar10 + 2;
    *puVar9 = uVar11 | 0xf0000;
  }
  uVar11 = 7 - iVar14;
  if (0 < (int)uVar11) {
    bVar24 = (uVar11 & 1) != 0;
    puVar9 = puVar10 + -2;
    puVar21 = auStack_ac + iVar14;
    if (bVar24) {
      *puVar10 = auStack_ac[iVar14 + 1];
      puVar10[1] = iVar14 + 0x50U | 0xf0000;
      puVar9 = puVar10;
      puVar21 = auStack_ac + iVar14 + 1;
    }
    uVar20 = (uint)bVar24;
    for (iVar12 = (int)uVar11 >> 1; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar9[2] = puVar21[1];
      puVar9[3] = iVar14 + uVar20 + 0x50 | 0xf0000;
      puVar21 = puVar21 + 2;
      puVar9[4] = *puVar21;
      puVar9[5] = iVar14 + uVar20 + 0x51 | 0xf0000;
      uVar20 = uVar20 + 2;
      puVar9 = puVar9 + 4;
    }
    puVar10 = puVar10 + iVar14 * -2 + 0xe;
  }
  uVar11 = ((uint)0xF0064);
  *puVar10 = uStack_60;
  puVar10[1] = uVar11;
  puVar10[2] = uVar18;
  puVar9 = puVar10 + 4;
  puVar10[3] = uVar11 | (int)uVar11 >> 0x10;
  uVar18 = ((uint)0x8025E);
  if (uStack_5c != 0) {
    *puVar9 = 0;
    puVar10[5] = uVar18;
    puVar9 = puVar10 + 6;
  }
  return puVar9;
}

