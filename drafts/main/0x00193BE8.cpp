//@flags: fpregO2
//! 0x00193BE8 sub_main_00193BE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" longlong sub_main_0016FACC(uint param_1,uint param_2,uint param_3,uint param_4);
extern "C" int sub_main_00193BE8(char *param_1,uint param_2,char *param_3,uint *param_4)
{
  char cVar1;
  longlong lVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  longlong lVar21;
  char acStack_59[37];
  undefined4 uStack_54;
  char acStack_50 [28];
  char *pcStack_34;
  uint uStack_30;
  char *pcStack_2c;
  uint *puStack_28;
  char acStack_59_s [5];
  
  pcStack_2c = param_3;
  uStack_30 = param_2;
  pcStack_34 = param_1;
  cVar9 = *param_3;
  pcVar12 = param_1;
  do {
    if (cVar9 == '\0') {
      if (param_2 == 0) {
        if (uStack_30 != 0) {
          param_1[uStack_30 - 1] = '\0';
        }
      }
      else {
        *pcVar12 = '\0';
      }
      return (int)pcVar12 - (int)param_1;
    }
    cVar9 = *param_3;
    puStack_28 = param_4;
    if (cVar9 == '%') {
      uVar18 = 0;
      uVar16 = 0xffffffff;
      iVar10 = 10;
      cVar3 = 'W';
      cVar9 = 'W';
      uStack_54 = 0;
      pcVar14 = param_3;
      while( true ) {
        while( true ) {
          while( true ) {
            pcVar13 = pcVar14 + 1;
            cVar1 = *pcVar13;
            if (cVar1 != ' ') break;
            uStack_54 = uStack_54 | 1;
            pcVar14 = pcVar13;
          }
          if (cVar1 == '+') break;
          if (cVar1 == '-') {
            uStack_54 = uStack_54 | 8;
            pcVar14 = pcVar13;
          }
          else {
            if (cVar1 != '0') {
              if (*pcVar13 == '*') {
                pcVar13 = pcVar14 + 2;
                puStack_28 = param_4 + 1;
                uVar18 = *param_4;
                if ((int)uVar18 < 0) {
                  uVar18 = -uVar18;
                  uStack_54 = uStack_54 | 8;
                }
                goto LAB_00193d60;
              }
              goto LAB_00193d2c;
            }
            uStack_54 = uStack_54 | 0x10;
            pcVar14 = pcVar13;
          }
        }
        if (*pcVar14 != ' ') break;
        uStack_54 = uStack_54 | 2;
        pcVar14 = pcVar13;
      }
LAB_00193d2c:
      cVar1 = *pcVar13;
      for (;;) { if (!((int)cVar1 - 0x30U < 10)) break; 
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        uVar18 = (int)cVar1 + uVar18 * 10 + -0x30;
        cVar1 = *pcVar13;
      }
LAB_00193d60:
      if (*pcVar13 == '.') {
        iVar17 = (int)pcVar13[1];
        uVar16 = 0;
        pcVar14 = pcVar13 + 1;
        if (iVar17 == 0x2a) {
          pcVar13 = pcVar13 + 2;
          puVar6 = puStack_28 + 1;
          uVar16 = *puStack_28;
          puStack_28 = puVar6;
          if ((int)uVar16 < 0) {
            uVar16 = 0xffffffff;
          }
        }
        else {
          for (;;) { if (!(pcVar13 = pcVar14, iVar17 - 0x30U < 10)) break; 
            uVar16 = (int)*pcVar13 + uVar16 * 10 + -0x30;
            pcVar14 = pcVar13 + 1;
            iVar17 = (int)pcVar13[1];
          }
        }
      }
      if (*pcVar13 == 'h') {
        pcVar14 = pcVar13 + 1;
        if (*pcVar14 == 'h') {
          pcVar14 = pcVar13 + 2;
          uStack_54 = uStack_54 | 0x100;
        }
        else {
          uStack_54 = uStack_54 | 0x40;
        }
      }
      else {
        pcVar14 = pcVar13;
        if (*pcVar13 == 'l') {
          pcVar14 = pcVar13 + 1;
          if (*pcVar14 == 'l') {
            pcVar14 = pcVar13 + 2;
            uStack_54 = uStack_54 | 0x80;
          }
          else {
            uStack_54 = uStack_54 | 0x20;
          }
        }
      }
      cVar1 = *pcVar14;
      if (cVar1 == 'n') {
        iVar10 = (int)pcVar12 - (int)param_1;
        if ((uStack_54 & 0x100) == 0) {
          if ((uStack_54 & 0x40) == 0) {
            if ((uStack_54 & 0x80) == 0) {
              *(int *)*puStack_28 = iVar10;
              puStack_28 = puStack_28 + 1;
            }
            else {
              piVar11 = (int *)*puStack_28;
              *piVar11 = iVar10;
              piVar11[1] = iVar10 >> 0x1f;
              puStack_28 = puStack_28 + 1;
            }
          }
          else {
            *(short *)*puStack_28 = (short)iVar10;
            puStack_28 = puStack_28 + 1;
          }
        }
      }
      else {
        if (cVar1 < 'n') {
          if (cVar1 == 'c') {
            if ((int)uVar16 < 0) {
              uVar18 = uVar18 - 1;
              puVar6 = puStack_28 + 1;
              uVar16 = *puStack_28;
              puStack_28 = puVar6;
              if ((uStack_54 & 8) == 0) {
                if ((uStack_54 & 0x10) == 0) {
                  cVar9 = ' ';
                }
                else {
                  cVar9 = '0';
                }
                if (0 < (int)uVar18) {
                  uVar8 = param_2;
                  if (uVar18 < param_2) {
                    uVar8 = uVar18;
                  }
                  if (uVar8 != 0) {
                    uVar19 = uVar8 & 1;
                    uVar7 = (uint)(uVar19 == 1);
                    if (uVar19 == 1) {
                      *pcVar12 = cVar9;
                    }
                    { ; for (;;) { if (uVar19 >= uVar8) break; 
                      pcVar12[uVar7] = cVar9;
                      pcVar12[uVar7 + 1] = cVar9;
                      uVar7 = uVar7 + 2;
                      uVar19 = uVar19 + 2; } }
                  }
                  param_2 = param_2 - uVar8;
                  pcVar12 = pcVar12 + uVar18;
                }
                if (param_2 != 0) {
                  *pcVar12 = (char)uVar16;
                  param_2 = param_2 - 1;
                }
                pcVar12 = pcVar12 + 1;
              }
              else {
                if (param_2 != 0) {
                  *pcVar12 = (char)uVar16;
                  param_2 = param_2 - 1;
                }
                pcVar12 = pcVar12 + 1;
                if (0 < (int)uVar18) {
                  uVar16 = param_2;
                  if (uVar18 < param_2) {
                    uVar16 = uVar18;
                  }
                  if (uVar16 != 0) {
                    uVar8 = uVar16 & 1;
                    uVar19 = (uint)(uVar8 == 1);
                    if (uVar8 == 1) {
                      *pcVar12 = ' ';
                    }
                    { ; for (;;) { if (uVar8 >= uVar16) break; 
                      pcVar12[uVar19] = ' ';
                      pcVar12[uVar19 + 1] = ' ';
                      uVar19 = uVar19 + 2;
                      uVar8 = uVar8 + 2; } }
                  }
                  param_2 = param_2 - uVar16;
                  pcVar12 = pcVar12 + uVar18;
                }
              }
              goto LAB_001943cc;
            }
          }
          else if (cVar1 < 'd') {
            if (cVar1 == '%') {
              if (param_3 + 1 == pcVar14) {
                cVar9 = '%';
                param_3 = pcVar14;
                goto joined_r0x00194740;
              }
            }
            else if (cVar1 == 'X') {
              cVar3 = '7';
              goto LAB_00193ecc;
            }
          }
          else if (cVar1 == 'd' || cVar1 == 'i') goto LAB_00193edc;
LAB_0019474c:
          uVar18 = (int)pcVar14 - (int)param_3;
          if (0 < (int)uVar18) {
            uVar16 = param_2;
            if (uVar18 < param_2) {
              uVar16 = uVar18;
            }
            if (uVar16 != 0) {
              iVar10 = 0;
              uVar8 = uVar16;
              do {
                uVar8 = uVar8 - 1;
                pcVar12[iVar10] = *param_3;
                iVar10 = iVar10 + 1;
                param_3 = param_3 + 1;
              } while (uVar8 != 0);
            }
            param_2 = param_2 - uVar16;
            pcVar12 = pcVar12 + uVar18;
          }
          goto LAB_00194790;
        }
        if (cVar1 == 's') {
          puVar6 = puStack_28 + 1;
          pcVar13 = (char *)*puStack_28;
          uVar8 = 0;
          if ((int)uVar16 < 0) {
            cVar9 = *pcVar13;
            for (;;) { if (cVar9 == '\0') break; 
              uVar8 = uVar8 + 1;
              cVar9 = pcVar13[uVar8];
            }
          }
          else {
            { ; for (;;) { if (!( ((int)uVar8 < (int)uVar16 && (pcVar13[uVar8] != '\0')))) break; 
              uVar8 = uVar8 + 1; } }
          }
          uVar18 = uVar18 - uVar8;
          puStack_28 = puVar6;
          if ((uStack_54 & 8) == 0) {
            if ((uStack_54 & 0x10) == 0) {
              cVar9 = ' ';
            }
            else {
              cVar9 = '0';
            }
            if (0 < (int)uVar18) {
              uVar16 = param_2;
              if (uVar18 < param_2) {
                uVar16 = uVar18;
              }
              if (uVar16 != 0) {
                uVar19 = uVar16 & 1;
                uVar7 = (uint)(uVar19 == 1);
                if (uVar19 == 1) {
                  *pcVar12 = cVar9;
                }
                { ; for (;;) { if (uVar19 >= uVar16) break; 
                  pcVar12[uVar7] = cVar9;
                  pcVar12[uVar7 + 1] = cVar9;
                  uVar7 = uVar7 + 2;
                  uVar19 = uVar19 + 2; } }
              }
              param_2 = param_2 - uVar16;
              pcVar12 = pcVar12 + uVar18;
            }
            if (0 < (int)uVar8) {
              uVar18 = param_2;
              if (uVar8 < param_2) {
                uVar18 = uVar8;
              }
              if (uVar18 != 0) {
                iVar10 = 0;
                uVar16 = uVar18;
                do {
                  uVar16 = uVar16 - 1;
                  pcVar12[iVar10] = *pcVar13;
                  iVar10 = iVar10 + 1;
                  pcVar13 = pcVar13 + 1;
                } while (uVar16 != 0);
              }
              param_2 = param_2 - uVar18;
              pcVar12 = pcVar12 + uVar8;
            }
          }
          else {
            if (0 < (int)uVar8) {
              uVar16 = param_2;
              if (uVar8 < param_2) {
                uVar16 = uVar8;
              }
              if (uVar16 != 0) {
                iVar10 = 0;
                uVar19 = uVar16;
                do {
                  uVar19 = uVar19 - 1;
                  pcVar12[iVar10] = *pcVar13;
                  iVar10 = iVar10 + 1;
                  pcVar13 = pcVar13 + 1;
                } while (uVar19 != 0);
              }
              param_2 = param_2 - uVar16;
              pcVar12 = pcVar12 + uVar8;
            }
            if (0 < (int)uVar18) {
              uVar16 = param_2;
              if (uVar18 < param_2) {
                uVar16 = uVar18;
              }
              if (uVar16 != 0) {
                uVar8 = uVar16 & 1;
                uVar19 = (uint)(uVar8 == 1);
                if (uVar8 == 1) {
                  *pcVar12 = ' ';
                }
                { ; for (;;) { if (uVar8 >= uVar16) break; 
                  pcVar12[uVar19] = ' ';
                  pcVar12[uVar19 + 1] = ' ';
                  uVar19 = uVar19 + 2;
                  uVar8 = uVar8 + 2; } }
              }
              param_2 = param_2 - uVar16;
              pcVar12 = pcVar12 + uVar18;
            }
          }
          goto LAB_001943cc;
        }
        cVar9 = cVar3;
        if (cVar1 < 's') {
          if (cVar1 == 'o') {
            iVar10 = 8;
          }
          else {
            if (cVar1 != 'p') goto LAB_0019474c;
            uVar16 = 8;
            uStack_54 = uStack_54 | 4;
LAB_00193ecc:
            iVar10 = 0x10;
            cVar9 = cVar3;
          }
        }
        else if (cVar1 != 'u') {
          if (cVar1 != 'x') goto LAB_0019474c;
          goto LAB_00193ecc;
        }
        uStack_54 = uStack_54 | 0x1000;
LAB_00193edc:
        iVar17 = 0;
        if ((uStack_54 & 8) != 0) {
          uStack_54 = uStack_54 & 0xffffffef;
        }
        if ((int)uVar16 < 0) {
          uVar16 = 1;
        }
        else {
          uStack_54 = uStack_54 & 0xffffffef;
        }
        if ((uStack_54 & 0x1000) == 0) {
          if ((uStack_54 & 0x100) == 0) {
            if ((uStack_54 & 0x40) == 0) {
              if ((uStack_54 & 0x80) != 0) {
                puVar6 = (uint *)((int)puStack_28 + 7U & 0xfffffff8);
                uVar19 = *puVar6;
                uVar8 = puVar6[1];
                puStack_28 = puVar6 + 2;
                goto LAB_00194060;
              }
              uVar19 = *puStack_28;
              puStack_28 = puStack_28 + 1;
            }
            else {
              uVar8 = *puStack_28;
              puStack_28 = puStack_28 + 1;
              uVar19 = (uint)(short)uVar8;
            }
            uVar8 = (int)uVar19 >> 0x1f;
          }
          else {
            uVar8 = *puStack_28;
            puStack_28 = puStack_28 + 1;
            uVar19 = (uint)(char)uVar8;
            uVar8 = (int)uVar19 >> 0x1f;
          }
LAB_00194060:
          if ((uVar8 & 0x80000000) == 0) {
            bVar20 = uVar19 == 0 && uVar8 == 0;
            if (uVar19 == 0 && uVar8 == 0) {
              bVar20 = uVar16 == 0;
            }
            if (!bVar20) {
              if ((uStack_54 & 2) == 0) {
                if ((uStack_54 & 1) != 0) {
                  iVar17 = 1;
                  acStack_59_s[1] = ' ';
                }
              }
              else {
                iVar17 = 1;
                acStack_59[1] = '+';
              }
            }
          }
          else {
            uVar7 = ~uVar19;
            acStack_59[1] = '-';
            uVar19 = uVar7 + 1;
            iVar17 = 1;
            uVar8 = ~uVar8 + (uint)(0xfffffffe < uVar7);
          }
LAB_001940c8:
          iVar15 = 0;
          if (iVar10 == 8) {
LAB_001940e8:
            iVar15 = 0;
            if (uVar19 != 0 || uVar8 != 0) {
              do {
                uVar7 = uVar8 << 0x1d;
                acStack_50[iVar15] = ((byte)uVar19 & 7) + 0x30;
                uVar8 = uVar8 >> 3;
                uVar19 = uVar7 | uVar19 >> 3;
                iVar15 = iVar15 + 1;
              } while (uVar19 != 0 || uVar8 != 0);
            }
          }
          else if (iVar10 == 10) {
            if (uVar8 == 0) {
              for (;;) { if (uVar19 == 0) break; 
                uVar8 = (uint)((ulonglong)uVar19 * (ulonglong)((int)0xCCCCCCCD) >> 0x23);
                acStack_50[iVar15] = (char)uVar19 + (char)uVar8 * -10 + '0';
                iVar15 = iVar15 + 1;
                uVar19 = uVar8;
              }
            }
            else {
              lVar2 = ((ulonglong)(uVar8) << 32 | (ulonglong)(u32)(uVar19));
              if (uVar19 != 0 || uVar8 != 0) {
                do {
                  lVar21 = sub_main_0016FACC((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),10,0);
                  acStack_50[iVar15] = (char)lVar2 + (char)lVar21 * -10 + '0';
                  iVar15 = iVar15 + 1;
                  lVar2 = lVar21;
                } while (lVar21 != 0);
              }
            }
          }
          else if (iVar10 == 0x10) goto LAB_001941a8;
        }
        else {
          if ((uStack_54 & 0x100) == 0) {
            if ((uStack_54 & 0x40) == 0) {
              if ((uStack_54 & 0x80) == 0) {
                puVar6 = puStack_28 + 1;
                uVar19 = *puStack_28;
                uVar8 = 0;
              }
              else {
                puVar4 = (uint *)((int)puStack_28 + 7U & 0xfffffff8);
                uVar19 = *puVar4;
                puVar6 = puVar4 + 2;
                uVar8 = puVar4[1];
              }
              puStack_28 = puVar6;
            }
            else {
              uVar8 = 0;
              uVar19 = *puStack_28;
              puStack_28 = puStack_28 + 1;
              uVar19 = uVar19 & 0xffff;
            }
          }
          else {
            uVar8 = 0;
            uVar19 = *puStack_28;
            puStack_28 = puStack_28 + 1;
            uVar19 = uVar19 & 0xff;
          }
          uVar5 = uStack_54 & 0xfffffffc;
          uVar7 = uStack_54 & 4;
          uStack_54 = uVar5;
          if (uVar7 == 0) goto LAB_001940c8;
          if (iVar10 != 0x10) {
            if (iVar10 != 8) goto LAB_001940c8;
            iVar17 = 1;
            acStack_59[1] = '0';
            goto LAB_001940e8;
          }
          if (uVar19 != 0 || uVar8 != 0) {
            acStack_59[1] = cVar9 + '!';
            iVar17 = 2;
            acStack_59[2] = 0x30;
          }
LAB_001941a8:
          iVar15 = 0;
          if (uVar19 != 0 || uVar8 != 0) {
            do {
              uVar7 = uVar19 & 0xf;
              cVar3 = (char)uVar7;
              if (uVar7 < 10) {
                cVar3 = cVar3 + '0';
              }
              uVar5 = uVar8 << 0x1c;
              if (9 < uVar7) {
                cVar3 = cVar3 + cVar9;
              }
              acStack_50[iVar15] = cVar3;
              uVar8 = uVar8 >> 4;
              uVar19 = uVar5 | uVar19 >> 4;
              iVar15 = iVar15 + 1;
            } while (uVar19 != 0 || uVar8 != 0);
          }
        }
        if ((iVar17 != 0) && (acStack_59[1] == '0')) {
          acStack_50[iVar15] = '0';
          iVar17 = 0;
          iVar15 = iVar15 + 1;
        }
        uVar16 = uVar16 - iVar15;
        if (((uStack_54 & 0x10) != 0) &&
           (uVar8 = (uVar18 - iVar15) - iVar17, (int)uVar16 < (int)uVar8)) {
          uVar16 = uVar8;
        }
        if (0 < (int)uVar16) {
          uVar18 = uVar18 - uVar16;
        }
        uVar18 = uVar18 - (iVar17 + iVar15);
        if (((uStack_54 & 8) == 0) && (0 < (int)uVar18)) {
          uVar8 = param_2;
          if (uVar18 < param_2) {
            uVar8 = uVar18;
          }
          if (uVar8 != 0) {
            uVar19 = uVar8 & 1;
            uVar7 = (uint)(uVar19 == 1);
            if (uVar19 == 1) {
              *pcVar12 = ' ';
            }
            { ; for (;;) { if (uVar19 >= uVar8) break; 
              pcVar12[uVar7] = ' ';
              pcVar12[uVar7 + 1] = ' ';
              uVar7 = uVar7 + 2;
              uVar19 = uVar19 + 2; } }
          }
          param_2 = param_2 - uVar8;
          pcVar12 = pcVar12 + uVar18;
        }
        if (iVar17 != 0) {
          do {
            iVar10 = iVar17 + -1;
            if (param_2 != 0) {
              param_2 = param_2 - 1;
              *pcVar12 = acStack_59[iVar17];
            }
            pcVar12 = pcVar12 + 1;
            iVar17 = iVar10;
          } while (0 < iVar10);
        }
        if (0 < (int)uVar16) {
          uVar8 = param_2;
          if (uVar16 < param_2) {
            uVar8 = uVar16;
          }
          if (uVar8 != 0) {
            uVar19 = uVar8 & 1;
            uVar7 = (uint)(uVar19 == 1);
            if (uVar19 == 1) {
              *pcVar12 = '0';
            }
            { ; for (;;) { if (uVar19 >= uVar8) break; 
              pcVar12[uVar7] = '0';
              pcVar12[uVar7 + 1] = '0';
              uVar7 = uVar7 + 2;
              uVar19 = uVar19 + 2; } }
          }
          param_2 = param_2 - uVar8;
          pcVar12 = pcVar12 + uVar16;
        }
        for (;;) { if (0 >= iVar15) break; 
          if (param_2 != 0) {
            param_2 = param_2 - 1;
            *pcVar12 = acStack_50[iVar15 + -1];
          }
          pcVar12 = pcVar12 + 1;
          iVar15 = iVar15 + -1;
        }
        bVar20 = (uStack_54 & 8) != 0;
        if (bVar20) {
          uVar16 = 0x20;
        }
        if (bVar20 && 0 < (int)uVar18) {
          uVar8 = param_2;
          if (uVar18 < param_2) {
            uVar8 = uVar18;
          }
          if (uVar8 != 0) {
            uVar19 = uVar8 & 1;
            uVar7 = (uint)(uVar19 == 1);
            cVar9 = (char)uVar16;
            if (uVar19 == 1) {
              *pcVar12 = cVar9;
            }
            { ; for (;;) { if (uVar19 >= uVar8) break; 
              pcVar12[uVar7] = cVar9;
              pcVar12[uVar7 + 1] = cVar9;
              uVar7 = uVar7 + 2;
              uVar19 = uVar19 + 2; } }
          }
          param_2 = param_2 - uVar8;
          pcVar12 = pcVar12 + uVar18;
        }
      }
LAB_001943cc:
      pcVar14 = pcVar14 + 1;
    }
    else {
joined_r0x00194740:
      pcVar14 = param_3 + 1;
      if (param_2 != 0) {
        param_2 = param_2 - 1;
        *pcVar12 = cVar9;
      }
      pcVar12 = pcVar12 + 1;
    }
LAB_00194790:
    cVar9 = *pcVar14;
    param_4 = puStack_28;
    param_3 = pcVar14;
  } while( true );
}

