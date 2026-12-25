//@flags: O2
//! 0x00507100 sub_main_00507100
#include "types.h"
#include "main/Unk_main_flow_00506EF8_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00507100(Unk_main_flow_00506EF8_A0 *param_1, int *param_2) {
  s32 k0 = 0;
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar5;
  byte bVar6;
  short sVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  ushort *puVar18;
  short *psVar19;
  undefined2 *puVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  short sStack_70;
  short asStack_6e [9];
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_44;
  short *psStack_40;
  int *piStack_3c;
  ushort *puStack_38;
  Unk_main_flow_00506EF8_A0 *pUStack_2c;
  int *piStack_28;
  short sVar4;
  
  piStack_28 = param_2;
  pUStack_2c = param_1;
  pbVar13 = param_1->m_pad15 + 0x8ec;
  pbVar22 = param_1->m_pad15 + 0x8f0;
  psStack_40 = (short *)0xffffffff;
  iVar10 = *param_2;
  iStack_5c = ((int *)param_2[2])[3];
  psVar8 = (short *)0x0;
  iVar23 = *(int *)param_2[2];
  pbVar13[0] = k0;
  pbVar13[1] = k0;
  pbVar13[2] = k0;
  pbVar13[3] = k0;
  pbVar22[0] = 0x3d;
  pbVar22[1] = 2;
  pbVar22[2] = k0;
  pbVar22[3] = k0;
  if (iStack_5c < 1) goto LAB_00506fc0;
  do {
    psVar15 = (short *)(iVar10 + (int)psVar8 * 4);
    if (*psVar15 == 0) {
      psVar15[1] = k0;
    }
    else {
      iVar16 = *(int *)pbVar13;
      psStack_40 = psVar8;
      *(int *)pbVar13 = iVar16 + 1;
      *(short **)(param_1->m_pad14 + iVar16 * 4 + 4) = psVar8;
      *(byte *)((int)psVar8 + (int)(param_1->m_pad0 + 0x1454)) = k0;
    }
    psVar8 = (short *)((int)psVar8 + 1);
  } while ((int)psVar8 < iStack_5c);
  iVar16 = *(int *)pbVar13;
  psVar8 = psStack_40;
  while (iVar16 < 2) {
    psStack_40 = psVar8;
    if ((int)psVar8 < 2) {
LAB_00506fc0:
      psVar8 = (short *)((int)psStack_40 + 1);
      psStack_40 = psVar8;
    }
    else {
      psVar8 = (short *)0x0;
    }
    iVar16 = *(int *)pbVar13;
    *(int *)pbVar13 = iVar16 + 1;
    *(short **)(param_1->m_pad14 + iVar16 * 4 + 4) = psVar8;
    *(undefined2 *)(iVar10 + (int)psVar8 * 4) = 1;
    *(byte *)((int)psVar8 + (int)(param_1->m_pad0 + 0x1454)) = k0;
    param_1->m_16a8 = param_1->m_16a8 + -1;
    if (iVar23 != 0) {
      param_1->m_16ac = param_1->m_16ac - (uint)*(ushort *)(iVar23 + (int)psVar8 * 4 + 2);
    }
    psVar8 = psStack_40;
    iVar16 = *(int *)pbVar13;
  }
  param_2[1] = (int)psVar8;
  for (iVar23 = *(int *)pbVar13 / 2; 0 < iVar23; iVar23 = iVar23 + -1) {
    iVar24 = *(int *)(param_1->m_pad14 + iVar23 * 4);
    iVar16 = iVar23 * 2;
    iVar9 = iVar23;
    if (iVar16 <= *(int *)pbVar13) {
      do {
        iVar17 = iVar16;
        if (iVar16 < *(int *)pbVar13) {
          uVar1 = *(ushort *)(iVar10 + *(int *)(param_1->m_pad14 + iVar16 * 4 + 4) * 4);
          uVar2 = *(ushort *)(iVar10 + *(int *)(param_1->m_pad14 + iVar16 * 4) * 4);
          if ((uVar1 < uVar2) ||
             ((uVar1 == uVar2 &&
              (param_1->m_pad15[*(int *)(param_1->m_pad14 + iVar16 * 4 + 4) + 0x8f4] <=
               param_1->m_pad15[*(int *)(param_1->m_pad14 + iVar16 * 4) + 0x8f4])))) {
            iVar17 = iVar16 + 1;
          }
        }
        uVar1 = *(ushort *)(iVar10 + iVar24 * 4);
        iVar16 = *(int *)(param_1->m_pad14 + iVar17 * 4);
        uVar2 = *(ushort *)(iVar10 + iVar16 * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (param_1->m_pad15[iVar24 + 0x8f4] <= param_1->m_pad15[iVar16 + 0x8f4])))) break;
        *(int *)(param_1->m_pad14 + iVar9 * 4) = iVar16;
        iVar16 = iVar17 * 2;
        iVar9 = iVar17;
      } while (iVar16 <= *(int *)pbVar13);
    }
    *(int *)(param_1->m_pad14 + iVar9 * 4) = iVar24;
  }
  piStack_3c = &param_1->m_b60;
  do {
    iVar9 = param_1->m_b60;
    iVar16 = *(int *)pbVar13;
    iVar24 = iVar16 + -1;
    *(int *)pbVar13 = iVar24;
    iVar23 = 2;
    param_1->m_b60 = *(int *)(param_1->m_pad14 + iVar16 * 4);
    iVar17 = param_1->m_b60;
    iVar16 = 1;
    if (1 < iVar24) {
      do {
        iVar24 = iVar23;
        if (iVar23 < *(int *)pbVar13) {
          uVar1 = *(ushort *)(iVar10 + *(int *)(param_1->m_pad14 + iVar23 * 4 + 4) * 4);
          uVar2 = *(ushort *)(iVar10 + *(int *)(param_1->m_pad14 + iVar23 * 4) * 4);
          if ((uVar1 < uVar2) ||
             ((uVar1 == uVar2 &&
              (param_1->m_pad15[*(int *)(param_1->m_pad14 + iVar23 * 4 + 4) + 0x8f4] <=
               param_1->m_pad15[*(int *)(param_1->m_pad14 + iVar23 * 4) + 0x8f4])))) {
            iVar24 = iVar23 + 1;
          }
        }
        uVar1 = *(ushort *)(iVar10 + iVar17 * 4);
        iVar23 = *(int *)(param_1->m_pad14 + iVar24 * 4);
        uVar2 = *(ushort *)(iVar10 + iVar23 * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (param_1->m_pad15[iVar17 + 0x8f4] <= param_1->m_pad15[iVar23 + 0x8f4])))) break;
        *(int *)(param_1->m_pad14 + iVar16 * 4) = iVar23;
        iVar23 = iVar24 * 2;
        iVar16 = iVar24;
      } while (iVar23 <= *(int *)pbVar13);
    }
    *(int *)(param_1->m_pad14 + iVar16 * 4) = iVar17;
    iVar23 = *(int *)pbVar22;
    iVar16 = param_1->m_b60;
    *(int *)pbVar22 = iVar23 + -1;
    *(int *)(param_1->m_pad14 + iVar23 * 4 + -4) = iVar9;
    iVar23 = *(int *)pbVar22;
    psVar15 = (short *)(iVar10 + iVar9 * 4);
    *(int *)pbVar22 = iVar23 + -1;
    psVar19 = (short *)(iVar10 + iVar16 * 4);
    *(int *)(param_1->m_pad14 + iVar23 * 4 + -4) = iVar16;
    *(short *)(iVar10 + iStack_5c * 4) = *psVar15 + *psVar19;
    bVar6 = param_1->m_pad15[iVar9 + 0x8f4];
    if (param_1->m_pad15[iVar9 + 0x8f4] < param_1->m_pad15[iVar16 + 0x8f4]) {
      bVar6 = param_1->m_pad15[iVar16 + 0x8f4];
    }
    param_1->m_pad15[iStack_5c + 0x8f4] = bVar6 + 1;
    psVar19[1] = (short)iStack_5c;
    psVar15[1] = (short)iStack_5c;
    param_1->m_b60 = iStack_5c;
    iStack_5c = iStack_5c + 1;
    iVar23 = 2;
    iVar16 = 1;
    if (1 < *(int *)pbVar13) {
      do {
        iVar9 = iVar23;
        if (iVar23 < *(int *)pbVar13) {
          uVar1 = *(ushort *)(iVar10 + *(int *)(param_1->m_pad14 + iVar23 * 4 + 4) * 4);
          uVar2 = *(ushort *)(iVar10 + *(int *)(param_1->m_pad14 + iVar23 * 4) * 4);
          if ((uVar1 < uVar2) ||
             ((uVar1 == uVar2 &&
              (param_1->m_pad15[*(int *)(param_1->m_pad14 + iVar23 * 4 + 4) + 0x8f4] <=
               param_1->m_pad15[*(int *)(param_1->m_pad14 + iVar23 * 4) + 0x8f4])))) {
            iVar9 = iVar23 + 1;
          }
        }
        uVar1 = *(ushort *)(iVar10 + (param_1->m_b60) * 4);
        iVar23 = *(int *)(param_1->m_pad14 + iVar9 * 4);
        uVar2 = *(ushort *)(iVar10 + iVar23 * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (param_1->m_pad15[(param_1->m_b60) + 0x8f4] <= param_1->m_pad15[iVar23 + 0x8f4])))) break;
        *(int *)(param_1->m_pad14 + iVar16 * 4) = iVar23;
        iVar23 = iVar9 * 2;
        iVar16 = iVar9;
      } while (iVar23 <= *(int *)pbVar13);
    }
    *(int *)(param_1->m_pad14 + iVar16 * 4) = (param_1->m_b60);
    if (*(int *)pbVar13 < 2) {
      iVar23 = *(int *)pbVar22;
      iVar16 = param_1->m_b60;
      *(int *)pbVar22 = iVar23 + -1;
      *(int *)(param_1->m_pad14 + iVar23 * 4 + -4) = iVar16;
      iVar16 = k0;
      piVar11 = (int *)param_2[2];
      iVar9 = *param_2;
      iVar24 = param_2[1];
      iStack_4c = *piVar11;
      iStack_44 = piVar11[1];
      uStack_54 = piVar11[2];
      uVar12 = piVar11[4];
      param_1->m_b3c = k0;
      param_1->m_b40 = k0;
      param_1->m_b44 = k0;
      param_1->m_b48 = k0;
      param_1->m_b4c = k0;
      param_1->m_b50 = k0;
      param_1->m_b54 = k0;
      param_1->m_b58 = k0;
      *(undefined2 *)(iVar9 + *(int *)(param_1->m_pad14 + *(int *)pbVar22 * 4) * 4 + 2) = k0;
      iVar23 = *(int *)pbVar22 + 1;
      if (iVar23 < 0x23d) {
        piStack_3c = &param_1->m_16ac;
        piVar11 = &param_1->m_16a8;
        do {
          iVar17 = *(int *)(param_1->m_pad14 + iVar23 * 4);
          puStack_38 = (ushort *)(iVar9 + iVar17 * 4);
          uVar25 = *(ushort *)(iVar9 + (uint)puStack_38[1] * 4 + 2) + 1;
          if ((int)uVar12 < (int)uVar25) {
            iVar16 = iVar16 + 1;
            uVar25 = uVar12;
          }
          puStack_38[1] = (ushort)uVar25;
          if (iVar17 <= iVar24) {
            iVar21 = k0;
            *(short *)(param_1->m_pad13 + uVar25 * 2 + 0x10) =
                 *(short *)(param_1->m_pad13 + uVar25 * 2 + 0x10) + 1;
            if (uStack_54 <= iVar17) {
              iVar21 = *(int *)(iStack_44 + (iVar17 - uStack_54) * 4);
            }
            uVar1 = *puStack_38;
            *piVar11 = (uint)uVar1 * (uVar25 + iVar21) + *piVar11;
            if (iStack_4c != 0) {
              *piStack_3c = (uint)uVar1 * ((uint)*(ushort *)(iStack_4c + iVar17 * 4 + 2) + iVar21) +
                            *piStack_3c;
            }
          }
          iVar23 = iVar23 + 1;
        } while (iVar23 < 0x23d);
        if (iVar16 != 0) {
          do {
            sVar7 = *(short *)(param_1->m_pad13 + uVar12 * 2 + 0xe);
            uVar25 = uVar12;
            while (uVar25 = uVar25 - 1, sVar7 == 0) {
              sVar7 = *(short *)(param_1->m_pad13 + uVar25 * 2 + 0xe);
            }
            iVar16 = iVar16 + -2;
            *(short *)(param_1->m_pad13 + uVar25 * 2 + 0x10) =
                 *(short *)(param_1->m_pad13 + uVar25 * 2 + 0x10) + -1;
            *(short *)(param_1->m_pad13 + uVar25 * 2 + 0x12) =
                 *(short *)(param_1->m_pad13 + uVar25 * 2 + 0x12) + 2;
            *(short *)(param_1->m_pad13 + uVar12 * 2 + 0x10) =
                 *(short *)(param_1->m_pad13 + uVar12 * 2 + 0x10) + -1;
          } while (0 < iVar16);
          for (; uVar12 != 0; uVar12 = uVar12 - 1) {
            uVar25 = (uint)*(ushort *)(param_1->m_pad13 + uVar12 * 2 + 0x10);
            if (uVar25 != 0) {
              iVar16 = iVar23;
              do {
                iVar23 = iVar16 + -1;
                if (*(int *)(param_1->m_pad14 + iVar16 * 4 + -4) <= iVar24) {
                  puVar18 = (ushort *)(iVar9 + *(int *)(param_1->m_pad14 + iVar16 * 4 + -4) * 4);
                  if (puVar18[1] != uVar12) {
                    *piVar11 = (uVar12 - puVar18[1]) * (uint)*puVar18 + *piVar11;
                    puVar18[1] = (ushort)uVar12;
                  }
                  uVar25 = uVar25 - 1;
                }
                iVar16 = iVar23;
              } while (uVar25 != 0);
            }
          }
        }
      }
      sVar4 = (short)param_1->m_b3c;
      psVar15 = &sStack_70;
      sVar7 = k0;
      iVar23 = 7;
      pbVar13 = param_1->m_pad13 + 0xe;
      do {
        sVar3 = *(short *)(pbVar13 + 4);
        iVar23 = iVar23 + -1;
        sVar7 = (sVar7 + sVar4) * 2;
        psVar15[1] = sVar7;
        sVar7 = (sVar7 + sVar3) * 2;
        sVar4 = (short)*(uint *)(pbVar13 + 6);
        psVar15 = psVar15 + 2;
        *psVar15 = sVar7;
        pbVar13 = pbVar13 + 4;
      } while (iVar23 != 0);
      iVar23 = (int)psVar8 + 1;
      iVar16 = k0;
      if (0 < iVar23) {
        psVar8 = &sStack_70;
      }
      uStack_54 = ((u32)(((short)param_1->m_b58 + sVar7) * 2) << 16 | (u32)(u16)((undefined2)uStack_54));
      if (0 < iVar23) {
        do {
          puVar20 = (undefined2 *)(iVar10 + iVar16 * 4);
          uVar12 = (uint)(ushort)puVar20[1];
          if (uVar12 != 0) {
            uVar14 = uVar12 - 1;
            uVar1 = psVar8[uVar12];
            uVar5 = (uint)(uVar1 >> 1);
            uVar25 = (uVar1 & 1) << 1;
            psVar8[uVar12] = uVar1 + 1;
            if (0 < (int)uVar14) {
              if ((uVar14 & 1) != 0) {
                uVar12 = uVar5 & 1;
                uVar5 = (uint)(uVar1 >> 2);
                uVar25 = (uVar25 | uVar12) << 1;
              }
              for (iVar9 = (int)uVar14 >> 1; iVar9 != 0; iVar9 = iVar9 + -1) {
                uVar14 = uVar5 & 1;
                uVar12 = uVar5 >> 1;
                uVar5 = uVar5 >> 2;
                uVar25 = (uVar12 & 1 | (uVar25 | uVar14) << 1) << 1;
              }
            }
            *puVar20 = (short)(uVar25 >> 1);
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar23);
      }
      return;
    }
  } while( true );
}
