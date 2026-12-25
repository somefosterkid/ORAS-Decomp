//@flags: fpreg
//! 0x001D5E40 sub_main_001D5E40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined4 *sub_main_0015EBE0(undefined2 *, int);
extern "C" int sub_main_001C3730(int);
extern "C" int sub_main_001C3758(int);
extern "C" void sub_main_001C9E48(...);
extern "C" undefined2 * sub_main_001C9EA0(...);
extern "C" undefined4 sub_main_001E2C34(int);
extern u32 data_001D683C[];
extern char data_001D6840[];
extern int data_001D6844;
extern int data_001D6848[];
extern int data_001D684C[];
extern u8 data_001D6850[];
extern int data_001D6854;
extern int data_001D6858;
extern int data_001D685C;
extern int data_001D6860;
extern int data_001D6864;
extern int data_005F63FE;
extern u8 data_005F63FF[];
extern int data_00687BA0;
extern int data_00617A84;
extern "C" int sub_main_001D5E40(int param_1,int param_2,int *param_3)
{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 *puStack_58;
  
  pcVar1 = data_001D6840;
  iVar18 = 0;
  puStack_58 = (undefined2 *)0x0;
  if ((*data_001D683C == '\0') && (*data_001D6840 != '\0')) {
    sub_main_00133218(data_001D6844,0);
    *pcVar1 = '\0';
  }
  piVar3 = data_001D684C;
  piVar2 = data_001D6848;
  data_001D6848[1] = 0;
  piVar2[3] = param_1;
  piVar2[2] = 0;
  *piVar2 = param_2;
  do {
    uVar7 = sub_main_001E2C34(4);
    switch(uVar7) {
    default:
      iVar8 = 0;
      break;
    case 1:
      iVar8 = 1;
      break;
    case 2:
      iVar8 = 2;
      break;
    case 3:
      iVar8 = 3;
      break;
    case 4:
      iVar8 = 4;
      break;
    case 8:
      iVar8 = 8;
    }
    if (iVar8 != 0) {
      if (iVar8 == 3) {
        if ((puVar12 = (undefined2 *)sub_main_001C9EA0(3)) == (undefined2 *)0x0) {
          if (puStack_58 == (undefined2 *)0x0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
        }
        else {
          *puVar12 = 0;
          *(undefined1 *)(puVar12 + 1) = 0;
          uVar5 = sub_main_001E2C34(4);
          *(undefined1 *)puVar12 = uVar5;
          uVar5 = sub_main_001E2C34(4);
          *(undefined1 *)((int)puVar12 + 1) = uVar5;
          uVar5 = sub_main_001E2C34(8);
          *(undefined1 *)(puVar12 + 1) = uVar5;
          puStack_58 = puVar12;
        }
        if (iVar18 == 0) {
          iVar9 = sub_main_001C3758(0x1c);
        }
        else {
          iVar9 = sub_main_001C3758((iVar18 + 1) * 0x1c);
        }
        if (iVar9 == 0) {
          iVar9 = *piVar3;
          iVar8 = 0;
          if (0 < iVar18) {
            do {
              if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                sub_main_001C9E48();
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar18);
          }
          goto LAB_001d5fd8;
        }
        iVar11 = iVar9 + iVar18 * 0x1c;
        *piVar3 = iVar9;
        *(undefined1 *)(iVar11 + 0x18) = 3;
        *(undefined4 *)(iVar11 + 0x10) = 0x10;
        iVar18 = iVar18 + 1;
        *(undefined2 **)(iVar11 + 0x14) = puStack_58;
      }
      else {
        if (*param_3 < 10) {
          iVar9 = 0;
        }
        else if (*param_3 < 0x1b) {
          iVar9 = 1;
        }
        else {
          iVar9 = 2;
        }
        if (iVar8 == 1) {
          uVar7 = *(undefined4 *)(data_001D6850 + iVar9 * 4);
        }
        else {
          iVar11 = data_001D6854;
          if (((iVar8 != 2) && (iVar11 = data_001D6858, iVar8 != 4)) &&
             (iVar11 = data_001D685C, iVar8 == 8)) {
            iVar11 = data_001D6860;
          }
          uVar7 = *(undefined4 *)(iVar11 + iVar9 * 4);
        }
        iVar9 = sub_main_001E2C34(uVar7);
        if (iVar8 == 1) {
          iVar11 = 0;
          puVar12 = (undefined2 *)sub_main_001C9EA0(iVar9);
          pcVar1 = data_001D6840;
          if ((*data_001D683C == '\0') && (*data_001D6840 != '\0')) {
            sub_main_00133218(data_001D6844,0);
            *pcVar1 = '\0';
          }
          puVar4 = puStack_58;
          if (puVar12 != (undefined2 *)0x0) {
            sub_main_0015EBE0(puVar12,iVar9);
            iVar16 = ((int)data_005F63FF);
            iVar13 = data_005F63FE;
            iVar10 = data_001D6864;
            for (iVar17 = iVar9; 2 < iVar17; iVar17 = iVar17 + -3) {
              iVar20 = sub_main_001E2C34(10);
              if (999 < iVar20) goto LAB_001d62a0;
              iVar15 = (int)((ulonglong)((longlong)iVar10 * (longlong)iVar20) >> 0x20);
              *(char *)((int)puVar12 + iVar11) =
                   (char)*(undefined4 *)(iVar16 + ((iVar15 >> 5) - (iVar15 >> 0x1f)) * 4);
              iVar15 = (int)((ulonglong)((longlong)iVar13 * (longlong)iVar20) >> 0x20);
              iVar15 = (iVar15 >> 2) - (iVar15 >> 0x1f);
              iVar19 = (int)((ulonglong)((longlong)iVar13 * (longlong)iVar15) >> 0x20);
              *(char *)((int)puVar12 + iVar11 + 1) =
                   (char)*(undefined4 *)
                          (iVar16 + (iVar15 + ((iVar19 >> 2) - (iVar19 >> 0x1f)) * -10) * 4);
              iVar19 = iVar11 + 2;
              iVar11 = iVar11 + 3;
              *(char *)((int)puVar12 + iVar19) =
                   (char)*(undefined4 *)(iVar16 + (iVar20 + iVar15 * -10) * 4);
            }
            puVar4 = puVar12;
            if (iVar17 == 2) {
              iVar10 = sub_main_001E2C34(7);
              iVar17 = ((int)data_005F63FF);
              if (iVar10 < 100) {
                iVar13 = (int)((ulonglong)((longlong)data_005F63FE * (longlong)iVar10) >> 0x20);
                iVar13 = (iVar13 >> 2) - (iVar13 >> 0x1f);
                *(char *)((int)puVar12 + iVar11) = (char)*(undefined4 *)(((int)data_005F63FF) + iVar13 * 4)
                ;
                *(char *)((int)puVar12 + iVar11 + 1) =
                     (char)*(undefined4 *)(iVar17 + (iVar10 + iVar13 * -10) * 4);
              }
              else {
LAB_001d62a0:
                sub_main_001C9E48(puVar12);
                puVar4 = puStack_58;
              }
            }
            else if (iVar17 == 1) {
              iVar17 = sub_main_001E2C34(4);
              if (9 < iVar17) goto LAB_001d62a0;
              *(char *)((int)puVar12 + iVar11) = (char)*(undefined4 *)(((int)data_005F63FF) + iVar17 * 4);
            }
          }
          puStack_58 = puVar4;
          if (puStack_58 == (undefined2 *)0x0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          if (iVar18 == 0) {
            iVar11 = sub_main_001C3758(0x1c);
          }
          else {
            iVar11 = sub_main_001C3758((iVar18 + 1) * 0x1c);
          }
          if (iVar11 == 0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          iVar17 = iVar11 + iVar18 * 0x1c;
          *piVar3 = iVar11;
          *(undefined1 *)(iVar17 + 0x18) = 1;
          iVar18 = iVar18 + 1;
          *(int *)(iVar17 + 0x10) = iVar9;
          *(undefined2 **)(iVar17 + 0x14) = puStack_58;
          puStack_58 = (undefined2 *)0x0;
        }
        else if (iVar8 == 2) {
          iVar11 = 0;
          puVar12 = (undefined2 *)sub_main_001C9EA0(iVar9);
          if (puVar12 != (undefined2 *)0x0) {
            sub_main_0015EBE0(puVar12,iVar9);
            iVar13 = data_00687BA0;
            iVar10 = ((int)data_005F63FF);
            for (iVar17 = iVar9; 1 < iVar17; iVar17 = iVar17 + -2) {
              uVar14 = sub_main_001E2C34(0xb);
              iVar16 = (int)((longlong)(int)uVar14 * (longlong)iVar13 + ((ulonglong)uVar14 << 0x20)
                            >> 0x20);
              iVar20 = iVar11 + 1;
              *(char *)((int)puVar12 + iVar11) =
                   (char)*(undefined4 *)(iVar10 + ((iVar16 >> 5) - (iVar16 >> 0x1f)) * 4);
              iVar16 = (int)((longlong)(int)uVar14 * (longlong)iVar13 + ((ulonglong)uVar14 << 0x20)
                            >> 0x20);
              iVar11 = iVar11 + 2;
              *(char *)((int)puVar12 + iVar20) =
                   (char)*(undefined4 *)
                          (iVar10 + (((iVar16 >> 5) - (iVar16 >> 0x1f)) * -0x2d + uVar14) * 4);
            }
            puStack_58 = puVar12;
            if (iVar17 == 1) {
              iVar17 = sub_main_001E2C34(6);
              *(char *)((int)puVar12 + iVar11) = (char)*(undefined4 *)(((int)data_005F63FF) + iVar17 * 4);
            }
          }
          if (puStack_58 == (undefined2 *)0x0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          if (!(iVar18 == 0)) {
            iVar11 = sub_main_001C3758((iVar18 + 1) * 0x1c);
          }
          else {
            iVar11 = sub_main_001C3758(0x1c);
          }
          if (iVar11 == 0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          iVar17 = iVar11 + iVar18 * 0x1c;
          *piVar3 = iVar11;
          *(undefined1 *)(iVar17 + 0x18) = 2;
          iVar18 = iVar18 + 1;
          *(int *)(iVar17 + 0x10) = iVar9;
          *(undefined2 **)(iVar17 + 0x14) = puStack_58;
          puStack_58 = (undefined2 *)0x0;
        }
        else if (iVar8 == 4) {
          puVar12 = (undefined2 *)sub_main_001C9EA0(iVar9);
          if (puVar12 != (undefined2 *)0x0) {
            sub_main_0015EBE0(puVar12,iVar9);
            if ((*data_001D6848 - data_001D6848[1]) * 8 - data_001D6848[2] < iVar9 * 8) {
              sub_main_001C9E48(puVar12);
            }
            else {
              iVar11 = 0;
              puStack_58 = puVar12;
              if (0 < iVar9) {
                do {
                  uVar5 = sub_main_001E2C34(8);
                  *(undefined1 *)((int)puVar12 + iVar11) = uVar5;
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar9);
              }
            }
          }
          if (puStack_58 == (undefined2 *)0x0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          if (iVar18 == 0) {
            iVar11 = sub_main_001C3758(0x1c);
          }
          else {
            iVar11 = sub_main_001C3758((iVar18 + 1) * 0x1c);
          }
          if (iVar11 == 0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          iVar17 = iVar11 + iVar18 * 0x1c;
          *piVar3 = iVar11;
          *(undefined1 *)(iVar17 + 0x18) = 4;
          iVar18 = iVar18 + 1;
          *(int *)(iVar17 + 0x10) = iVar9;
          *(undefined2 **)(iVar17 + 0x14) = puStack_58;
          puStack_58 = (undefined2 *)0x0;
        }
        else {
          if (iVar8 != 8) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
LAB_001d5fd8:
            sub_main_001C3730(iVar9);
            return 0;
          }
          iVar11 = iVar9 << 1;
          puVar12 = (undefined2 *)sub_main_001C9EA0();
          pcVar1 = data_001D6840;
          if ((*data_001D683C == '\0') && (*data_001D6840 != '\0')) {
            sub_main_00133218(data_001D6844,0);
            *pcVar1 = '\0';
          }
          if (puVar12 != (undefined2 *)0x0) {
            sub_main_0015EBE0(puVar12,iVar11);
            iVar10 = data_00617A84;
            iVar17 = 0;
            while (puStack_58 = puVar12, 0 < iVar9) {
              iVar13 = sub_main_001E2C34(0xd);
              iVar16 = (int)((ulonglong)((longlong)iVar10 * (longlong)iVar13) >> 0x20);
              iVar9 = iVar9 + -1;
              iVar16 = (iVar16 >> 5) - (iVar16 >> 0x1f);
              uVar14 = iVar13 + iVar16 * -0xc0 | iVar16 * 0x100;
              sVar6 = (short)uVar14;
              if ((int)uVar14 < 0x1f00) {
                sVar6 = sVar6 + -0x7ec0;
              }
              else {
                sVar6 = sVar6 + -0x3ec0;
              }
              *(char *)((int)puVar12 + iVar17) = (char)((ushort)sVar6 >> 8);
              *(char *)((int)puVar12 + iVar17 + 1) = (char)sVar6;
              iVar17 = iVar17 + 2;
            }
          }
          if (puStack_58 == (undefined2 *)0x0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          if (iVar18 == 0) {
            iVar9 = sub_main_001C3758(0x1c);
          }
          else {
            iVar9 = sub_main_001C3758((iVar18 + 1) * 0x1c);
          }
          if (iVar9 == 0) {
            iVar9 = *piVar3;
            iVar8 = 0;
            if (0 < iVar18) {
              do {
                if (*(int *)(iVar9 + iVar8 * 0x1c + 0x14) != 0) {
                  sub_main_001C9E48();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar18);
            }
            goto LAB_001d5fd8;
          }
          iVar17 = iVar9 + iVar18 * 0x1c;
          *piVar3 = iVar9;
          *(undefined1 *)(iVar17 + 0x18) = 8;
          *(int *)(iVar17 + 0x10) = iVar11;
          iVar18 = iVar18 + 1;
          *(undefined2 **)(iVar17 + 0x14) = puStack_58;
          puStack_58 = (undefined2 *)0x0;
        }
      }
    }
    if ((param_2 <= data_001D6848[1]) || (iVar8 == 0)) {
      return iVar18;
    }
  } while( true );
}

