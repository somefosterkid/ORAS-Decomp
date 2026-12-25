//! 0x0027483C sub_main_0027483C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_0017F058(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" void sub_main_002743D8(int param_1,undefined4 *param_2);
extern "C" int * sub_main_002A0C64(int *param_1,int param_2);
extern "C" void sub_main_0055DB00(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4);
extern "C" int sub_main_0055E26C(int *param_1,undefined1 *param_2,undefined1 *param_3);
extern "C" void sub_main_0055E400(undefined4 *param_1,int *param_2,int param_3,int param_4,char *param_5);
extern "C" int sub_main_0055E7D4(int param_1,int param_2);
extern undefined4 * data_00275294[];
extern int data_00275298;
extern undefined4 * data_0027529C[];
extern int data_002752A0;
extern int data_002752A4;
extern int data_002752A8;
extern "C" void sub_main_0027483C(u8 *param_1)
{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 **ppuVar8;
  int *piVar9;
  undefined4 **ppuVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 **ppuVar18;
  int iVar19;
  int *piVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 **ppuStack_b0;
  undefined4 **ppuStack_ac;
  undefined4 **ppuStack_a8;
  undefined4 **ppuStack_a4;
  undefined4 **ppuStack_a0;
  uint uStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  undefined4 **appuStack_90 [4];
  undefined4 **ppuStack_80;
  undefined1 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined4 auStack_3c [3];
  undefined4 **ppuStack_30;
  undefined4 **appuStack_2c [2];
  
  iVar6 = sub_main_0017F058();
  iVar6 = sub_main_00171FCC(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar6 == 0) {
    ppuStack_ac = data_00275294;
    uVar7 = sub_main_00173464(&puStack_b8,&ppuStack_ac);
    sub_main_002743D8(param_1,uVar7);
    return;
  }
  if (*(char *)(param_1 + 0xb8) != '\x02') {
    puStack_b8 = *(undefined4 **)(param_1 + 0xe0);
    puStack_b4 = *(undefined4 **)(param_1 + 0xe4);
    ppuStack_b0 = *(undefined4 ***)(param_1 + 0xe8);
    sub_main_002743D8(param_1,&puStack_b8);
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    iVar6 = (int)((ulonglong)
                  ((longlong)data_00275298 *
                  (longlong)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94))) >> 0x20);
    if ((iVar6 >> 1) - (iVar6 >> 0x1f) != 1) {
      ppuStack_ac = data_0027529C;
      uVar7 = sub_main_00173464(&puStack_b8,&ppuStack_ac);
      sub_main_002743D8(param_1,uVar7);
      return;
    }
    iVar6 = _ZNK2nn3nex7qResult9IsSuccessEv();
    if (iVar6 == 0) {
      sub_main_002743D8(param_1,*(undefined4 *)(param_1 + 0x94));
      return;
    }
  }
  iVar6 = data_002752A0;
  iVar14 = *(int *)(param_1 + 0x8c);
  if ((iVar14 != 0) && (0x16 < (*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) + 0xbU)) {
    ppuStack_b0 = *(undefined4 ***)(iVar14 + 0x10);
    puStack_b4 = ppuStack_b0[2];
    sub_main_0055DB00(&ppuStack_ac,iVar14,&puStack_b4,&ppuStack_b0);
    iVar14 = **(int **)(param_1 + 0x7c);
    if ((*(int **)(param_1 + 0x7c))[1] != iVar14) {
      do {
        cVar1 = *(char *)(iVar14 + 4);
        uStack_50 = *(undefined4 *)(iVar14 + 0x20);
        uStack_4c = *(undefined4 *)(iVar14 + 0x24);
        uStack_60 = *(undefined4 *)(iVar14 + 0x10);
        uStack_5c = *(undefined4 *)(iVar14 + 0x14);
        bVar24 = true;
        uStack_58 = *(undefined4 *)(iVar14 + 0x18);
        uStack_70 = ((u32)(uStack_70._1_3_) << 8 | (u32)(u8)(cVar1));
        iStack_68 = iVar6;
        ppuVar18 = *(undefined4 ***)(*(int *)(param_1 + 0x8c) + 0x10);
        ppuVar10 = ppuVar18;
        ppuVar8 = (undefined4 **)ppuVar18[1];
        while (ppuVar8 != (undefined4 **)0x0) {
          bVar24 = cVar1 < *(char *)(ppuVar8 + 4);
          ppuVar10 = ppuVar8;
          if (bVar24) {
            ppuVar8 = (undefined4 **)ppuVar8[2];
          }
          else {
            ppuVar8 = (undefined4 **)ppuVar8[3];
          }
        }
        if (*(char *)(*(int *)(param_1 + 0x8c) + 0x18) == '\0') {
          ppuVar8 = ppuVar10;
          if (bVar24) {
            if (ppuVar10 == (undefined4 **)ppuVar18[2]) {
              puStack_b8 = &uStack_70;
              sub_main_0055E400(&ppuStack_ac);
              ppuStack_a0 = ppuStack_ac;
              uStack_9c = ((u32)(uStack_9c._1_3_) << 8 | (u32)(u8)(1));
              goto LAB_00274930;
            }
            if ((*(char *)ppuVar10 == '\0') && ((undefined4 **)ppuVar10[1][1] == ppuVar10)) {
              ppuVar8 = (undefined4 **)ppuVar10[3];
            }
            else {
              ppuVar8 = (undefined4 **)ppuVar10[2];
              if (ppuVar8 == (undefined4 **)0x0) {
                ppuVar8 = (undefined4 **)ppuVar10[1];
                ppuVar18 = ppuVar8;
                if (ppuVar10 == (undefined4 **)ppuVar8[2]) {
                  do {
                    ppuVar8 = (undefined4 **)ppuVar18[1];
                    bVar24 = ppuVar18 == (undefined4 **)ppuVar8[2];
                    ppuVar18 = ppuVar8;
                  } while (bVar24);
                }
              }
              else {
                for (ppuVar10 = (undefined4 **)ppuVar8[3]; ppuVar10 != (undefined4 **)0x0;
                    ppuVar10 = (undefined4 **)ppuVar10[3]) {
                  ppuVar8 = ppuVar10;
                }
              }
            }
          }
          if (*(char *)(ppuVar8 + 4) < cVar1) {
            puStack_b8 = &uStack_70;
            sub_main_0055E400(appuStack_90);
            ppuStack_a0 = appuStack_90[0];
            uStack_9c = ((u32)(uStack_9c._1_3_) << 8 | (u32)(u8)(1));
          }
          else {
            uStack_9c = uStack_9c & 0xffffff00;
            ppuStack_a0 = ppuVar8;
          }
        }
        else {
          puStack_b8 = &uStack_70;
          sub_main_0055E400(&ppuStack_b0);
          ppuStack_a0 = ppuStack_b0;
          uStack_9c = ((u32)(uStack_9c._1_3_) << 8 | (u32)(u8)(1));
        }
LAB_00274930:
        iVar14 = iVar14 + 0x28;
      } while (*(int *)(*(int *)(param_1 + 0x7c) + 4) != iVar14);
    }
  }
  puVar21 = *(undefined4 **)(param_1 + 0x88);
  if (puVar21 != (undefined4 *)0x0) {
    piVar22 = (int *)*puVar21;
    piVar23 = (int *)puVar21[1];
    piVar9 = piVar22;
    puVar4 = puStack_98;
    if (piVar22 != piVar23) {
      for (; piVar9 != piVar23; piVar9 = piVar9 + 7) {
        puStack_98 = (undefined4 *)piVar9[4];
        if (puStack_98 != (undefined4 *)0x0) {
          uStack_9c = puStack_98[2];
          sub_main_0055DB00(&ppuStack_94,piVar9,&uStack_9c,&puStack_98);
          iVar14 = piVar9[4];
          *(int *)(iVar14 + 0xc) = piVar9[1];
          piVar9[1] = iVar14;
          iVar14 = *piVar9;
          while (puVar4 = puStack_98, iVar14 != 0) {
            piVar20 = (int *)*piVar9;
            *piVar9 = *piVar20;
            sub_main_00160F18(piVar20[2]);
            sub_main_00160F18(piVar20);
            iVar14 = *piVar9;
          }
        }
        puStack_98 = puVar4;
        puVar4 = puStack_98;
      }
      iVar14 = (int)((longlong)((int)piVar23 - (int)piVar22) * (longlong)data_002752A4 +
                     ((ulonglong)(uint)((int)piVar23 - (int)piVar22) << 0x20) >> 0x20);
      puVar21[1] = puVar21[1] + ((iVar14 >> 4) - (iVar14 >> 0x1f)) * -0x1c;
      puStack_98 = puVar4;
    }
    uStack_78 = 0;
    iVar14 = (int)((ulonglong)
                   ((longlong)data_00275298 *
                   (longlong)(*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c))) >> 0x20);
    if (iVar14 >> 1 != iVar14 >> 0x1f) {
      do {
        puStack_b4 = (undefined4 *)0x0;
        uStack_9c = uStack_9c & 0xffffff00;
        ppuStack_a4 = (undefined4 **)0x0;
        ppuStack_a0 = (undefined4 **)0x0;
        ppuStack_a8 = (undefined4 **)0x0;
        ppuStack_ac = (undefined4 **)0x0;
        ppuStack_b0 = (undefined4 **)0x0;
        puVar21 = (undefined4 *)sub_main_00184910(0xc);
        uVar7 = sub_main_00184910(0x700);
        uVar16 = uStack_78;
        puVar21[2] = uVar7;
        *puVar21 = puStack_b4;
        puVar21[1] = 0x20;
        ppuStack_a4 = (undefined4 **)puVar21[2];
        ppuStack_a8 = ppuStack_a4 + 0x1c0;
        ppuStack_ac = ppuStack_a4 + 0xe;
        ppuStack_a4[2] = (undefined4 *)0x0;
        ppuStack_a4[3] = (undefined4 *)0x0;
        *(char *)ppuStack_a4 = '\0';
        ppuStack_a4[1] = (undefined4 *)0x0;
        ppuStack_a4[2] = ppuStack_a4;
        ppuStack_a4[3] = ppuStack_a4;
        piVar9 = (int *)(*(int *)(param_1 + 0x7c) + uStack_78 * 0xc);
        iVar14 = *piVar9;
        puStack_b4 = puVar21;
        if (piVar9[1] != iVar14) {
          do {
            cVar1 = *(char *)(iVar14 + 4);
            uStack_50 = *(undefined4 *)(iVar14 + 0x20);
            uStack_4c = *(undefined4 *)(iVar14 + 0x24);
            uStack_60 = *(undefined4 *)(iVar14 + 0x10);
            uStack_5c = *(undefined4 *)(iVar14 + 0x14);
            uStack_58 = *(undefined4 *)(iVar14 + 0x18);
            uStack_70 = ((u32)(uStack_70._1_3_) << 8 | (u32)(u8)(cVar1));
            bVar24 = true;
            iStack_68 = iVar6;
            ppuVar10 = (undefined4 **)ppuStack_a4[1];
            ppuVar8 = ppuStack_a4;
            while (ppuVar10 != (undefined4 **)0x0) {
              bVar24 = cVar1 < *(char *)(ppuVar10 + 4);
              ppuVar8 = ppuVar10;
              if (bVar24) {
                ppuVar10 = (undefined4 **)ppuVar10[2];
              }
              else {
                ppuVar10 = (undefined4 **)ppuVar10[3];
              }
            }
            if ((char)uStack_9c == '\0') {
              ppuVar10 = ppuVar8;
              if (bVar24) {
                if (ppuVar8 == (undefined4 **)ppuStack_a4[2]) {
                  puStack_b8 = &uStack_70;
                  sub_main_0055E400(&ppuStack_30);
                  ppuStack_80 = ppuStack_30;
                  uStack_7c = 1;
                  goto LAB_00274c70;
                }
                if ((*(char *)ppuVar8 == '\0') && ((undefined4 **)ppuVar8[1][1] == ppuVar8)) {
                  ppuVar10 = (undefined4 **)ppuVar8[3];
                }
                else {
                  ppuVar10 = (undefined4 **)ppuVar8[2];
                  if (ppuVar10 == (undefined4 **)0x0) {
                    ppuVar10 = (undefined4 **)ppuVar8[1];
                    ppuVar18 = ppuVar10;
                    if (ppuVar8 == (undefined4 **)ppuVar10[2]) {
                      do {
                        ppuVar10 = (undefined4 **)ppuVar18[1];
                        bVar24 = ppuVar18 == (undefined4 **)ppuVar10[2];
                        ppuVar18 = ppuVar10;
                      } while (bVar24);
                    }
                  }
                  else {
                    for (ppuVar8 = (undefined4 **)ppuVar10[3]; ppuVar8 != (undefined4 **)0x0;
                        ppuVar8 = (undefined4 **)ppuVar8[3]) {
                      ppuVar10 = ppuVar8;
                    }
                  }
                }
              }
              if (*(char *)(ppuVar10 + 4) < cVar1) {
                puStack_b8 = &uStack_70;
                sub_main_0055E400(appuStack_2c);
                ppuStack_80 = appuStack_2c[0];
                uStack_7c = 1;
              }
              else {
                uStack_7c = 0;
                ppuStack_80 = ppuVar10;
              }
            }
            else {
              puStack_b8 = &uStack_70;
              sub_main_0055E400(&ppuStack_94);
              ppuStack_80 = ppuStack_94;
              uStack_7c = 1;
            }
LAB_00274c70:
            iVar14 = iVar14 + 0x28;
          } while (*(int *)(*(int *)(param_1 + 0x7c) + uVar16 * 0xc + 4) != iVar14);
        }
        iVar19 = data_002752A4;
        piVar9 = *(int **)(param_1 + 0x88);
        iVar14 = piVar9[1];
        if (iVar14 == piVar9[2]) {
          appuStack_90[0] = &puStack_b4;
          uVar16 = piVar9[2] - *piVar9;
          iVar17 = (int)((longlong)(int)uVar16 * (longlong)data_002752A4 +
                         ((ulonglong)uVar16 << 0x20) >> 0x20);
          uVar16 = iVar14 - *piVar9;
          iVar11 = (int)((longlong)(int)uVar16 * (longlong)data_002752A4 +
                         ((ulonglong)uVar16 << 0x20) >> 0x20);
          if ((uint)((iVar11 >> 4) - (iVar11 >> 0x1f)) < (uint)((iVar17 >> 4) - (iVar17 >> 0x1f))) {
            piVar9[1] = iVar14 + 0x1c;
            if (iVar14 != 0) {
              sub_main_002A0C64(iVar14,iVar14 + -0x1c);
            }
            iVar19 = iVar14;
            iVar11 = iVar14 + -0x1c;
            while (iVar13 = iVar11, iVar17 = iVar19, iVar14 != iVar13) {
              iVar19 = iVar17 + -0x1c;
              iVar11 = iVar13 + -0x1c;
              if (iVar19 != iVar11) {
                iStack_68 = *(int *)(iVar17 + -0xc);
                iStack_6c = *(int *)(iStack_68 + 8);
                sub_main_0055DB00(auStack_64,iVar19,&iStack_6c,&iStack_68);
                iVar12 = sub_main_0055E26C(iVar19,*(undefined4 *)(*(int *)(iVar13 + -0xc) + 4),
                                           *(undefined4 *)(iVar17 + -0xc));
                *(int *)(*(int *)(iVar17 + -0xc) + 4) = iVar12;
                iVar15 = *(int *)(iVar17 + -0xc);
                if (iVar12 == 0) {
                  *(int *)(iVar15 + 8) = iVar15;
                  *(int *)(*(int *)(iVar17 + -0xc) + 0xc) = *(int *)(iVar17 + -0xc);
                }
                else {
                  iVar5 = *(int *)(iVar12 + 8);
                  while (iVar3 = iVar5, iVar3 != 0) {
                    iVar12 = iVar3;
                    iVar5 = *(int *)(iVar3 + 8);
                  }
                  *(int *)(iVar15 + 8) = iVar12;
                  iVar12 = *(int *)(*(int *)(iVar17 + -0xc) + 4);
                  for (iVar15 = *(int *)(iVar12 + 0xc); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0xc)
                      ) {
                    iVar12 = iVar15;
                  }
                  *(int *)(*(int *)(iVar17 + -0xc) + 0xc) = iVar12;
                }
                *(undefined4 *)(iVar17 + -8) = *(undefined4 *)(iVar13 + -8);
              }
            }
            sub_main_0055E7D4(iVar14,appuStack_90[0]);
          }
          else {
            lVar2 = (longlong)(int)uVar16 * (longlong)data_002752A4 + ((ulonglong)uVar16 << 0x20);
            iVar11 = (int)((ulonglong)lVar2 >> 0x20);
            uVar16 = (iVar11 >> 4) - (iVar11 >> 0x1f);
            ppuStack_80 = (undefined4 **)(uVar16 + (uVar16 >> 1) + (uVar16 >> 3));
            if (ppuStack_80 < (undefined4 **)(uVar16 + 0x20)) {
              ppuStack_80 = (undefined4 **)(uVar16 + 0x20);
            }
            iVar13 = sub_main_00184910((int)ppuStack_80 * 0x1c,ppuStack_80,(int)lVar2);
            iVar17 = iVar13;
            for (iVar11 = *piVar9; iVar11 != iVar14; iVar11 = iVar11 + 0x1c) {
              if (iVar17 != 0) {
                sub_main_002A0C64(iVar17,iVar11);
              }
              iVar17 = iVar17 + 0x1c;
            }
            iVar19 = (int)((longlong)(iVar14 - *piVar9) * (longlong)iVar19 +
                           ((ulonglong)(uint)(iVar14 - *piVar9) << 0x20) >> 0x20);
            iVar19 = iVar13 + ((iVar19 >> 4) - (iVar19 >> 0x1f)) * 0x1c;
            if (iVar19 != 0) {
              sub_main_002A0C64(iVar19,appuStack_90[0]);
            }
            iVar11 = piVar9[1];
            iVar19 = (int)((longlong)(iVar14 - *piVar9) * (longlong)data_002752A4 +
                           ((ulonglong)(uint)(iVar14 - *piVar9) << 0x20) >> 0x20);
            iVar19 = iVar13 + ((iVar19 >> 4) - (iVar19 >> 0x1f)) * 0x1c;
            for (; iVar14 != iVar11; iVar14 = iVar14 + 0x1c) {
              iVar19 = iVar19 + 0x1c;
              if (iVar19 != 0) {
                sub_main_002A0C64(iVar19,iVar14);
              }
            }
            piVar22 = (int *)*piVar9;
            piVar23 = (int *)piVar9[1];
            uVar16 = (int)piVar23 - (int)piVar22;
            iVar19 = (int)((longlong)(int)uVar16 * (longlong)data_002752A4 +
                           ((ulonglong)uVar16 << 0x20) >> 0x20);
            iVar14 = iStack_6c;
            for (; piVar22 != piVar23; piVar22 = piVar22 + 7) {
              iStack_6c = piVar22[4];
              if (iStack_6c != 0) {
                uStack_70 = *(undefined4 *)(iStack_6c + 8);
                sub_main_0055DB00(&iStack_68,piVar22,&uStack_70,&iStack_6c);
                iVar14 = piVar22[4];
                *(int *)(iVar14 + 0xc) = piVar22[1];
                piVar22[1] = iVar14;
                iVar11 = *piVar22;
                while (iVar14 = iStack_6c, iVar11 != 0) {
                  piVar20 = (int *)*piVar22;
                  *piVar22 = *piVar20;
                  sub_main_00160F18(piVar20[2]);
                  sub_main_00160F18(piVar20);
                  iVar11 = *piVar22;
                }
              }
              iStack_6c = iVar14;
              iVar14 = iStack_6c;
            }
            iStack_6c = iVar14;
            sub_main_00160F18(*piVar9);
            *piVar9 = iVar13;
            piVar9[1] = iVar13 + ((iVar19 >> 4) - (iVar19 >> 0x1f)) * 0x1c + 0x1c;
            piVar9[2] = iVar13 + (int)ppuStack_80 * 0x1c;
          }
        }
        else {
          piVar9[1] = iVar14 + 0x1c;
          if (iVar14 != 0) {
            sub_main_002A0C64(iVar14,&puStack_b4);
          }
        }
        if (ppuStack_a4 != (undefined4 **)0x0) {
          ppuStack_94 = ppuStack_a4;
          puStack_98 = ppuStack_a4[2];
          sub_main_0055DB00(appuStack_90,&puStack_b4,&puStack_98,&ppuStack_94);
          ppuStack_a4[3] = ppuStack_b0;
          ppuStack_b0 = ppuStack_a4;
          piVar9 = puStack_b4;
          while (puStack_b4 = piVar9, piVar9 != (int *)0x0) {
            puStack_b4 = (undefined4 *)*piVar9;
            sub_main_00160F18(piVar9[2]);
            sub_main_00160F18(piVar9);
            piVar9 = puStack_b4;
          }
        }
        iVar14 = (int)((ulonglong)
                       ((longlong)data_00275298 *
                       (longlong)(*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c))) >> 0x20);
        uStack_78 = uStack_78 + 1;
      } while (uStack_78 < (uint)((iVar14 >> 1) - (iVar14 >> 0x1f)));
    }
  }
  auStack_3c[0] = data_002752A8;
  uVar7 = sub_main_00173464(auStack_48,auStack_3c);
  sub_main_002743D8(param_1,uVar7);
  return;
}

