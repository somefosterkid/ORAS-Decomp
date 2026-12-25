//@flags: O2
//! 0x00143F90 sub_main_00143F90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" longlong sub_main_0016FACC(uint param_1,uint param_2,uint param_3,uint param_4);
extern int data_00144B74;
extern "C" int sub_main_00143F90(ushort *param_1,uint param_2,ushort *param_3,uint *param_4)
{
  longlong lVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  ushort *puVar10;
  int iVar11;
  int *piVar12;
  ushort *puVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  longlong lVar22;
  ushort auStack_74 [2];
  uint uStack_70;
  ushort auStack_68 [26];
  ushort *puStack_34;
  uint uStack_30;
  ushort *puStack_2c;
  uint *puStack_28;
  short sVar9;
  
  puStack_2c = param_3;
  uStack_30 = param_2;
  puStack_34 = param_1;
  uVar2 = *param_3;
  puVar13 = param_1;
  do {
    if (uVar2 == 0) {
      if (param_2 == 0) {
        if (uStack_30 != 0) {
          param_1[uStack_30 - 1] = 0;
        }
      }
      else {
        *puVar13 = 0;
      }
      return (int)puVar13 - (int)param_1 >> 1;
    }
    uVar2 = *param_3;
    puStack_28 = param_4;
    if (uVar2 == 0x25) {
      uVar18 = 0;
      uVar19 = 0xffffffff;
      iVar11 = 10;
      sVar9 = 0x57;
      sVar8 = 0x57;
      uStack_70 = 0;
      puVar14 = param_3;
      while( true ) {
        while( true ) {
          while( true ) {
            puVar10 = puVar14 + 1;
            uVar2 = *puVar10;
            if (uVar2 != 0x20) break;
            uStack_70 = uStack_70 | 1;
            puVar14 = puVar10;
          }
          if (uVar2 == 0x2b) break;
          switch (uVar2) {
          case 0x2d:
              {
            uStack_70 = uStack_70 | 8;
            puVar14 = puVar10;
              }
              break;
          case 0x30:
              {
            uStack_70 = uStack_70 | 0x10;
            puVar14 = puVar10;
              }
              break;
          default:
              {
              if (uVar2 == 0x2a) {
                puVar10 = puVar14 + 2;
                puStack_28 = param_4 + 1;
                uVar18 = *param_4;
                if ((int)uVar18 < 0) {
                  uVar18 = -uVar18;
                  uStack_70 = uStack_70 | 8;
                }
                goto LAB_00143a7c;
              }
              goto LAB_00143a48;
              }
              break;
          }
        }
        if (*puVar14 != 0x20) break;
        uStack_70 = uStack_70 | 2;
        puVar14 = puVar10;
      }
LAB_00143a48:
      uVar2 = *puVar10;
      for (;;) { if (uVar2 - 0x30 >= 10) break; 
        uVar2 = *puVar10;
        puVar10 = puVar10 + 1;
        uVar18 = (uint)uVar2 + uVar18 * 10 + -0x30;
        uVar2 = *puVar10;
      }
LAB_00143a7c:
      if (*puVar10 == 0x2e) {
        uVar7 = (uint)puVar10[1];
        uVar19 = 0;
        puVar14 = puVar10 + 1;
        if (uVar7 == 0x2a) {
          puVar10 = puVar10 + 2;
          puVar5 = puStack_28 + 1;
          uVar19 = *puStack_28;
          puStack_28 = puVar5;
          if ((int)uVar19 < 0) {
            uVar19 = 0xffffffff;
          }
        }
        else {
          for (;;) { if (!(puVar10 = puVar14, uVar7 - 0x30 < 10)) break; 
            uVar19 = (uint)*puVar10 + uVar19 * 10 + -0x30;
            puVar14 = puVar10 + 1;
            uVar7 = (uint)puVar10[1];
          }
        }
      }
      if (*puVar10 == 0x68) {
        puVar14 = puVar10 + 1;
        if (*puVar14 == 0x68) {
          puVar14 = puVar10 + 2;
          uStack_70 = uStack_70 | 0x100;
        }
        else {
          uStack_70 = uStack_70 | 0x40;
        }
      }
      else {
        puVar14 = puVar10;
        if (*puVar10 == 0x6c) {
          puVar14 = puVar10 + 1;
          if (*puVar14 == 0x6c) {
            puVar14 = puVar10 + 2;
            uStack_70 = uStack_70 | 0x80;
          }
          else {
            uStack_70 = uStack_70 | 0x20;
          }
        }
      }
      uVar2 = *puVar14;
      if (uVar2 == 0x6e) {
        iVar11 = (int)puVar13 - (int)param_1 >> 1;
        if ((uStack_70 & 0x100) == 0) {
          if ((uStack_70 & 0x40) == 0) {
            if ((uStack_70 & 0x80) == 0) {
              *(int *)*puStack_28 = iVar11;
              puStack_28 = puStack_28 + 1;
            }
            else {
              piVar12 = (int *)*puStack_28;
              *piVar12 = iVar11;
              piVar12[1] = (int)puVar13 - (int)param_1 >> 0x1f;
              puStack_28 = puStack_28 + 1;
            }
          }
          else {
            *(short *)*puStack_28 = (short)iVar11;
            puStack_28 = puStack_28 + 1;
          }
        }
      }
      else {
        if (!(uVar2 < 0x6e)) {
          if (uVar2 == 0x73) {
            puVar5 = puStack_28 + 1;
            puVar10 = (ushort *)*puStack_28;
            uVar7 = 0;
            if ((int)uVar19 < 0) {
              uVar2 = *puVar10;
              for (;;) { if (uVar2 == 0) break; 
                uVar7 = uVar7 + 1;
                uVar2 = puVar10[uVar7];
              }
            }
            else {
              { ; for (;;) { if (!( ((int)uVar7 < (int)uVar19 && (puVar10[uVar7] != 0)))) break; 
                uVar7 = uVar7 + 1; } }
            }
            uVar18 = uVar18 - uVar7;
            puStack_28 = puVar5;
            if ((uStack_70 & 8) == 0) {
              if ((uStack_70 & 0x10) == 0) {
                uVar2 = 0x20;
              }
              else {
                uVar2 = 0x30;
              }
              if (0 < (int)uVar18) {
                uVar19 = param_2;
                if (uVar18 < param_2) {
                  uVar19 = uVar18;
                }
                if (uVar19 != 0) {
                  uVar20 = uVar19 & 1;
                  uVar6 = (uint)(uVar20 == 1);
                  if (uVar20 == 1) {
                    *puVar13 = uVar2;
                  }
                  { ; for (;;) { if (uVar20 >= uVar19) break; 
                    iVar11 = uVar6 + 1;
                    puVar13[uVar6] = uVar2;
                    uVar6 = uVar6 + 2;
                    puVar13[iVar11] = uVar2;
                    uVar20 = uVar20 + 2; } }
                }
                param_2 = param_2 - uVar19;
                puVar13 = puVar13 + uVar18;
              }
              if (0 < (int)uVar7) {
                uVar18 = param_2;
                if (uVar7 < param_2) {
                  uVar18 = uVar7;
                }
                if (uVar18 != 0) {
                  iVar11 = 0;
                  uVar19 = uVar18;
                  do {
                    puVar17 = puVar13 + iVar11;
                    uVar19 = uVar19 - 1;
                    iVar11 = iVar11 + 1;
                    *puVar17 = *puVar10;
                    puVar10 = puVar10 + 1;
                  } while (uVar19 != 0);
                }
                param_2 = param_2 - uVar18;
                puVar13 = puVar13 + uVar7;
              }
            }
            else {
              if (0 < (int)uVar7) {
                uVar19 = param_2;
                if (uVar7 < param_2) {
                  uVar19 = uVar7;
                }
                if (uVar19 != 0) {
                  iVar11 = 0;
                  uVar20 = uVar19;
                  do {
                    puVar17 = puVar13 + iVar11;
                    uVar20 = uVar20 - 1;
                    iVar11 = iVar11 + 1;
                    *puVar17 = *puVar10;
                    puVar10 = puVar10 + 1;
                  } while (uVar20 != 0);
                }
                param_2 = param_2 - uVar19;
                puVar13 = puVar13 + uVar7;
              }
              if (0 < (int)uVar18) {
                uVar19 = param_2;
                if (uVar18 < param_2) {
                  uVar19 = uVar18;
                }
                if (uVar19 != 0) {
                  uVar7 = uVar19 & 1;
                  uVar20 = (uint)(uVar7 == 1);
                  if (uVar7 == 1) {
                    *puVar13 = 0x20;
                  }
                  { ; for (;;) { if (uVar7 >= uVar19) break; 
                    iVar11 = uVar20 + 1;
                    puVar13[uVar20] = 0x20;
                    uVar20 = uVar20 + 2;
                    puVar13[iVar11] = 0x20;
                    uVar7 = uVar7 + 2; } }
                }
                param_2 = param_2 - uVar19;
                puVar13 = puVar13 + uVar18;
              }
            }
            goto LAB_0014411c;
          }
          sVar8 = sVar9;
          if (uVar2 < 0x73) {
            if (uVar2 == 0x6f) {
              iVar11 = 8;
            }
            else {
              if (uVar2 != 0x70) goto LAB_001444d0;
              uVar19 = 8;
              uStack_70 = uStack_70 | 4;
  LAB_00143be8:
              iVar11 = 0x10;
              sVar8 = sVar9;
            }
          }
          else if (uVar2 == 0x75) {
          uStack_70 = uStack_70 | 0x1000;
  LAB_00143bf8:
          iVar16 = 0;
          if ((uStack_70 & 8) != 0) {
            uStack_70 = uStack_70 & 0xffffffef;
          }
          if ((int)uVar19 < 0) {
            uVar19 = 1;
          }
          else {
            uStack_70 = uStack_70 & 0xffffffef;
          }
          if ((uStack_70 & 0x1000) == 0) {
            if ((uStack_70 & 0x100) == 0) {
              if ((uStack_70 & 0x40) == 0) {
                if ((uStack_70 & 0x80) != 0) {
                  puVar5 = (uint *)((int)puStack_28 + 7U & 0xfffffff8);
                  uVar20 = *puVar5;
                  uVar7 = puVar5[1];
                  puStack_28 = puVar5 + 2;
                  goto LAB_00143d7c;
                }
                uVar20 = *puStack_28;
                puStack_28 = puStack_28 + 1;
              }
              else {
                uVar7 = *puStack_28;
                puStack_28 = puStack_28 + 1;
                uVar20 = (uint)(short)uVar7;
              }
              uVar7 = (int)uVar20 >> 0x1f;
            }
            else {
              uVar7 = *puStack_28;
              puStack_28 = puStack_28 + 1;
              uVar20 = (uint)(char)uVar7;
              uVar7 = (int)uVar20 >> 0x1f;
            }
  LAB_00143d7c:
            if ((uVar7 & 0x80000000) == 0) {
              bVar21 = uVar20 == 0 && uVar7 == 0;
              if (uVar20 == 0 && uVar7 == 0) {
                bVar21 = uVar19 == 0;
              }
              if (!bVar21) {
                if ((uStack_70 & 2) == 0) {
                  if ((uStack_70 & 1) != 0) {
                    iVar16 = 1;
                    auStack_74[0] = 0x20;
                  }
                }
                else {
                  iVar16 = 1;
                  auStack_74[0] = 0x2b;
                }
              }
            }
            else {
              uVar6 = ~uVar20;
              auStack_74[0] = 0x2d;
              uVar20 = uVar6 + 1;
              iVar16 = 1;
              uVar7 = ~uVar7 + (uint)(0xfffffffe < uVar6);
            }
  LAB_00143de4:
            iVar15 = 0;
            if (iVar11 == 8) {
  LAB_00143e04:
              iVar15 = 0;
              if (uVar20 != 0 || uVar7 != 0) {
                do {
                  uVar2 = (ushort)uVar20;
                  uVar20 = uVar7 << 0x1d | uVar20 >> 3;
                  uVar7 = uVar7 >> 3;
                  auStack_68[iVar15] = (uVar2 & 7) + 0x30;
                  iVar15 = iVar15 + 1;
                } while (uVar20 != 0 || uVar7 != 0);
              }
            }
            else if (iVar11 == 10) {
              if (uVar7 == 0) {
                for (;;) { if (uVar20 == 0) break; 
                  puVar10 = auStack_68 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar7 = (uint)((ulonglong)uVar20 * (ulonglong)data_00144B74 >> 0x23);
                  *puVar10 = (short)uVar20 + (short)uVar7 * -10 + 0x30;
                  uVar20 = uVar7;
                }
              }
              else {
                lVar1 = ((ulonglong)(uVar7) << 32 | (ulonglong)(u32)(uVar20));
                if (uVar20 != 0 || uVar7 != 0) {
                  do {
                    lVar22 = sub_main_0016FACC((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),10,0);
                    puVar10 = auStack_68 + iVar15;
                    iVar15 = iVar15 + 1;
                    *puVar10 = (short)lVar1 + (short)lVar22 * -10 + 0x30;
                    lVar1 = lVar22;
                  } while (lVar22 != 0);
                }
              }
            }
            else if (iVar11 == 0x10) goto LAB_00143ed0;
          }
          else {
            if ((uStack_70 & 0x100) == 0) {
              if ((uStack_70 & 0x40) == 0) {
                if ((uStack_70 & 0x80) == 0) {
                  puVar5 = puStack_28 + 1;
                  uVar20 = *puStack_28;
                  uVar7 = 0;
                }
                else {
                  puVar3 = (uint *)((int)puStack_28 + 7U & 0xfffffff8);
                  uVar20 = *puVar3;
                  puVar5 = puVar3 + 2;
                  uVar7 = puVar3[1];
                }
                puStack_28 = puVar5;
              }
              else {
                uVar7 = 0;
                uVar20 = *puStack_28;
                puStack_28 = puStack_28 + 1;
                uVar20 = uVar20 & 0xffff;
              }
            }
            else {
              uVar7 = 0;
              uVar20 = *puStack_28;
              puStack_28 = puStack_28 + 1;
              uVar20 = uVar20 & 0xff;
            }
            uVar4 = uStack_70 & 0xfffffffc;
            uVar6 = uStack_70 & 4;
            uStack_70 = uVar4;
            if (uVar6 == 0) goto LAB_00143de4;
            if (iVar11 == 0x10) {
            if (uVar20 != 0 || uVar7 != 0) {
              auStack_74[0] = sVar8 + 0x21;
              iVar16 = 2;
              auStack_74[1] = 0x30;
            }
  LAB_00143ed0:
            iVar15 = 0;
            if (uVar20 != 0 || uVar7 != 0) {
              do {
                uVar6 = uVar20 & 0xf;
                uVar2 = (ushort)uVar6;
                uVar20 = uVar7 << 0x1c | uVar20 >> 4;
                if (uVar6 < 10) {
                  uVar2 = uVar2 + 0x30;
                }
                if (9 < uVar6) {
                  uVar2 = uVar2 + sVar8;
                }
                uVar7 = uVar7 >> 4;
                auStack_68[iVar15] = uVar2;
                iVar15 = iVar15 + 1;
              } while (uVar20 != 0 || uVar7 != 0);
            }
  } else {
              if (iVar11 != 8) goto LAB_00143de4;
              iVar16 = 1;
              auStack_74[0] = 0x30;
              goto LAB_00143e04;
            }
  }
          if ((iVar16 != 0) && (auStack_74[0] == 0x30)) {
            puVar10 = auStack_68 + iVar15;
            iVar16 = 0;
            iVar15 = iVar15 + 1;
            *puVar10 = 0x30;
          }
          uVar19 = uVar19 - iVar15;
          if (((uStack_70 & 0x10) != 0) &&
             (uVar7 = (uVar18 - iVar15) - iVar16, (int)uVar19 < (int)uVar7)) {
            uVar19 = uVar7;
          }
          if (0 < (int)uVar19) {
            uVar18 = uVar18 - uVar19;
          }
          uVar18 = uVar18 - (iVar16 + iVar15);
          if (((uStack_70 & 8) == 0) && (0 < (int)uVar18)) {
            uVar7 = param_2;
            if (uVar18 < param_2) {
              uVar7 = uVar18;
            }
            if (uVar7 != 0) {
              uVar20 = uVar7 & 1;
              uVar6 = (uint)(uVar20 == 1);
              if (uVar20 == 1) {
                *puVar13 = 0x20;
              }
              { ; for (;;) { if (uVar20 >= uVar7) break; 
                iVar11 = uVar6 + 1;
                puVar13[uVar6] = 0x20;
                uVar6 = uVar6 + 2;
                puVar13[iVar11] = 0x20;
                uVar20 = uVar20 + 2; } }
            }
            param_2 = param_2 - uVar7;
            puVar13 = puVar13 + uVar18;
          }
          if (iVar16 != 0) {
            do {
              iVar16 = iVar16 + -1;
              bVar21 = param_2 != 0;
              if (bVar21) {
                param_2 = param_2 - 1;
              }
              if (bVar21) {
                *puVar13 = auStack_74[iVar16];
              }
              puVar13 = puVar13 + 1;
            } while (0 < iVar16);
          }
          uVar2 = 0x30;
          if (0 < (int)uVar19) {
            uVar7 = param_2;
            if (uVar19 < param_2) {
              uVar7 = uVar19;
            }
            if (uVar7 != 0) {
              uVar20 = uVar7 & 1;
              uVar6 = (uint)(uVar20 == 1);
              if (uVar20 == 1) {
                *puVar13 = 0x30;
              }
              { ; for (;;) { if (uVar20 >= uVar7) break; 
                iVar11 = uVar6 + 1;
                puVar13[uVar6] = 0x30;
                uVar6 = uVar6 + 2;
                puVar13[iVar11] = 0x30;
                uVar20 = uVar20 + 2; } }
            }
            param_2 = param_2 - uVar7;
            puVar13 = puVar13 + uVar19;
          }
          for (;;) { if (0 >= iVar15) break; 
            iVar15 = iVar15 + -1;
            bVar21 = param_2 != 0;
            if (bVar21) {
              param_2 = param_2 - 1;
            }
            if (bVar21) {
              *puVar13 = auStack_68[iVar15];
            }
            puVar13 = puVar13 + 1;
          }
          bVar21 = (uStack_70 & 8) != 0;
          if (bVar21) {
            uVar2 = 0x20;
          }
          if (bVar21 && 0 < (int)uVar18) {
            uVar19 = param_2;
            if (uVar18 < param_2) {
              uVar19 = uVar18;
            }
            if (uVar19 != 0) {
              uVar7 = uVar19 & 1;
              uVar20 = (uint)(uVar7 == 1);
              if (uVar7 == 1) {
                *puVar13 = uVar2;
              }
              { ; for (;;) { if (uVar7 >= uVar19) break; 
                iVar11 = uVar20 + 1;
                puVar13[uVar20] = uVar2;
                uVar20 = uVar20 + 2;
                puVar13[iVar11] = uVar2;
                uVar7 = uVar7 + 2; } }
            }
            param_2 = param_2 - uVar19;
            puVar13 = puVar13 + uVar18;
          }
  } else {
            if (uVar2 != 0x78) goto LAB_001444d0;
            goto LAB_00143be8;
          }
        }
        else {
          if (uVar2 == 99) {
            if ((int)uVar19 < 0) {
              uVar18 = uVar18 - 1;
              puVar5 = puStack_28 + 1;
              uVar19 = *puStack_28;
              puStack_28 = puVar5;
              if ((uStack_70 & 8) == 0) {
                if ((uStack_70 & 0x10) == 0) {
                  uVar2 = 0x20;
                }
                else {
                  uVar2 = 0x30;
                }
                if (0 < (int)uVar18) {
                  uVar7 = param_2;
                  if (uVar18 < param_2) {
                    uVar7 = uVar18;
                  }
                  if (uVar7 != 0) {
                    uVar20 = uVar7 & 1;
                    uVar6 = (uint)(uVar20 == 1);
                    if (uVar20 == 1) {
                      *puVar13 = uVar2;
                    }
                    { ; for (;;) { if (uVar20 >= uVar7) break; 
                      iVar11 = uVar6 + 1;
                      puVar13[uVar6] = uVar2;
                      uVar6 = uVar6 + 2;
                      puVar13[iVar11] = uVar2;
                      uVar20 = uVar20 + 2; } }
                  }
                  param_2 = param_2 - uVar7;
                  puVar13 = puVar13 + uVar18;
                }
                if (param_2 != 0) {
                  *puVar13 = (ushort)uVar19;
                  param_2 = param_2 - 1;
                }
                puVar13 = puVar13 + 1;
              }
              else {
                if (param_2 != 0) {
                  *puVar13 = (ushort)uVar19;
                  param_2 = param_2 - 1;
                }
                puVar13 = puVar13 + 1;
                if (0 < (int)uVar18) {
                  uVar19 = param_2;
                  if (uVar18 < param_2) {
                    uVar19 = uVar18;
                  }
                  if (uVar19 != 0) {
                    uVar7 = uVar19 & 1;
                    uVar20 = (uint)(uVar7 == 1);
                    if (uVar7 == 1) {
                      *puVar13 = 0x20;
                    }
                    { ; for (;;) { if (uVar7 >= uVar19) break; 
                      iVar11 = uVar20 + 1;
                      puVar13[uVar20] = 0x20;
                      uVar20 = uVar20 + 2;
                      puVar13[iVar11] = 0x20;
                      uVar7 = uVar7 + 2; } }
                  }
                  param_2 = param_2 - uVar19;
                  puVar13 = puVar13 + uVar18;
                }
              }
              goto LAB_0014411c;
            }
          }
          else if (uVar2 < 100) {
            switch (uVar2) {
            case 0x25:
                {
              if (param_3 + 1 == puVar14) {
                uVar2 = 0x25;
                param_3 = puVar14;
                goto joined_r0x001444c4;
              }
                }
                break;
            case 0x58:
                {
              sVar9 = 0x37;
              goto LAB_00143be8;
                }
                break;
            }
          }
          else if (uVar2 == 100 || uVar2 == 0x69) goto LAB_00143bf8;
LAB_001444d0:
          uVar18 = (int)puVar14 - (int)param_3 >> 1;
          if (0 < (int)uVar18) {
            uVar19 = param_2;
            if (uVar18 < param_2) {
              uVar19 = uVar18;
            }
            if (uVar19 != 0) {
              iVar11 = 0;
              uVar7 = uVar19;
              do {
                puVar10 = puVar13 + iVar11;
                uVar7 = uVar7 - 1;
                iVar11 = iVar11 + 1;
                *puVar10 = *param_3;
                param_3 = param_3 + 1;
              } while (uVar7 != 0);
            }
            param_2 = param_2 - uVar19;
            puVar13 = puVar13 + uVar18;
          }
          goto LAB_0014451c;
        }
}
LAB_0014411c:
      puVar14 = puVar14 + 1;
    }
    else {
joined_r0x001444c4:
      puVar14 = param_3 + 1;
      if (param_2 != 0) {
        param_2 = param_2 - 1;
        *puVar13 = uVar2;
      }
      puVar13 = puVar13 + 1;
    }
LAB_0014451c:
    uVar2 = *puVar14;
    param_4 = puStack_28;
    param_3 = puVar14;
  } while( true );
}

