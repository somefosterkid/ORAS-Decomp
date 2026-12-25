//! 0x001C5654 sub_main_001C5654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_001C9E48(...);
extern "C" int sub_main_001C9EA0(...);
extern "C" void sub_main_001D4258(...);
extern u8 data_005B420C[];
extern char *data_005F63FE;
extern u8 data_005F63FF[];
extern "C" undefined4 sub_main_001C5654(undefined4 *param_1,int *param_2,char *param_3,int *param_4)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iStack_90;
  int iStack_8c;
  int iStack_80;
  undefined4 uStack_68;
  char *pcStack_64;
  int iStack_60;
  undefined4 *puStack_58;
  char *pcStack_4c;
  int iStack_48;
  undefined4 *puStack_34;
  int *piStack_30;
  char *pcStack_2c;
  int *piStack_28;
  
  pcVar17 = data_005F63FE;
  pcVar16 = ((char *)data_005F63FF);
  bVar2 = true;
  bVar12 = 0;
  iVar13 = 0;
  iStack_8c = 0;
  iVar3 = param_1[1];
  puStack_34 = param_1;
  piStack_30 = param_2;
  pcStack_2c = param_3;
  piStack_28 = param_4;
  if ((*((char *)data_005F63FF) == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar17 = '\0';
  }
  uStack_68 = 0;
  pcStack_64 = (char *)0x0;
  iStack_60 = 0;
  iStack_60 = sub_main_001C9EA0(*puStack_34);
  if (iStack_60 == 0) {
    return 0;
  }
  sub_main_0015EBE0(iStack_60,*puStack_34);
  pcVar17 = data_005F63FE;
  pcStack_64 = (char *)puStack_34[1];
  uStack_68 = *puStack_34;
  puStack_58 = &uStack_68;
  pcStack_4c = pcStack_64;
  if ((*((char *)data_005F63FF) == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar17 = '\0';
  }
  sub_main_001D4258(puStack_58,0,0,9,9);
  sub_main_001D4258(puStack_58,0,pcStack_4c + -8,9,8);
  sub_main_001D4258(puStack_58,pcStack_4c + -8,0,8,9);
  iVar10 = *piStack_30;
  iVar4 = 0;
  if ((iVar10 < 1) || (0x28 < iVar10)) {
    iVar4 = 0;
  }
  else {
    iVar6 = 0;
    do {
      if (*(int *)(data_005B420C + iVar10 * 0x20 + iVar6 * 12 + -0x20) < 0) break;
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 1;
    } while ((u32)iVar6 < (u32)0x20);
  }
  iStack_80 = 0;
  if (0 < iVar4) {
    iVar10 = iVar4 + -1;
    do {
      iVar6 = *piStack_30;
      if ((iVar6 < 1) || (0x28 < iVar6)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(data_005B420C + iVar6 * 0x20 + iStack_80 * 12 + -0x20);
      }
      iStack_48 = iVar6 + -2;
      iStack_90 = 0;
      if (0 < iVar4) {
        do {
          if (iStack_80 == 0) {
            iVar18 = iVar4;
            if (iStack_90 != 0) {
              iVar18 = iVar10;
            }
            if (iStack_90 != 0 && iStack_90 != iVar18) goto LAB_001c586c;
          }
          else {
LAB_001c586c:
            iVar18 = iStack_80;
            if (iStack_80 == iVar10) {
              iVar18 = iStack_90;
            }
            if (iStack_80 != iVar10 || iVar18 != 0) {
              iVar18 = *piStack_30;
              if ((iVar18 < 1) || (0x28 < iVar18)) {
                iVar18 = 0;
              }
              else {
                iVar18 = *(int *)(data_005B420C + iVar18 * 0x20 + iStack_90 * 12 + -0x20);
              }
              iVar20 = (iVar18 - (iVar18 + -2)) + 12;
              iVar7 = iStack_48;
              do {
                iVar14 = 1;
                iVar19 = iVar18 + -2;
                if (1 < iVar20) {
                  do {
                    if (puStack_58 == (undefined4 *)0x0) {
LAB_001c5924:
                      pcVar16 = (char *)0x0;
                    }
                    else {
                      if (iVar19 >= 0) {
                        pcVar16 = pcStack_64;
                      }
                      if ((iVar19 < 0 || (int)pcVar16 < iVar19) ||
                         (iVar7 < 0 || (int)pcVar16 < iVar7)) goto LAB_001c5924;
                      pcVar16 = (char *)(iVar7 * (int)pcVar16 + iVar19);
                    }
                    iVar14 = iVar14 + 1;
                    iVar19 = iVar19 + 1;
                    pcVar16[iStack_60] = -1;
                  } while (iVar14 < iVar20);
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar6 + 3);
            }
          }
          iStack_90 = iStack_90 + 1;
        } while (iStack_90 < iVar4);
      }
      iStack_80 = iStack_80 + 1;
    } while (iStack_80 < iVar4);
  }
  sub_main_001D4258(puStack_58,9,6,pcStack_4c + -0x11,1);
  sub_main_001D4258(puStack_58,6,9,1,pcStack_4c + -0x11);
  if (6 < *piStack_30) {
    sub_main_001D4258(puStack_58,0,pcStack_4c + -0xb,6,3);
    sub_main_001D4258(puStack_58,pcStack_4c + -0xb,0,3,6);
  }
  pcVar17 = pcStack_2c;
  piVar8 = piStack_30;
  iVar4 = 0;
  cVar1 = *pcStack_2c;
  pcVar16 = (char *)*piStack_30;
  if (cVar1 == '\x01') {
LAB_001c5a4c:
    iVar10 = 0;
  }
  else if (cVar1 == '\0') {
    iVar10 = 1;
  }
  else if (cVar1 == '\x03') {
    iVar10 = 2;
  }
  else {
    if (cVar1 != '\x02') goto LAB_001c5a4c;
    iVar10 = 3;
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\0') {
      iVar6 = 1;
      goto LAB_001c5a84;
    }
    if (cVar1 == '\x03') {
      iVar6 = 2;
      goto LAB_001c5a84;
    }
    if (cVar1 == '\x02') {
      iVar6 = 3;
      goto LAB_001c5a84;
    }
  }
  iVar6 = 0;
LAB_001c5a84:
  if (((int)pcVar16 < 1) || (0x28 < (int)pcVar16)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(((int)data_005F63FF) + (int)pcVar16 * 0x50 + iVar6 * 0x14 + -0x50);
  }
  if ((*((char *)data_005F63FF) == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *data_005F63FE = '\0';
  }
  if (((int)pcVar16 < 1) || (0x28 < (int)pcVar16)) {
    iVar4 = 0;
  }
  else {
    iVar10 = ((int)data_005F63FF) + (int)pcVar16 * 0x50 + iVar10 * 0x14;
    uVar15 = (uint)(*(uint *)(iVar10 + -0x4c) < 0x80000000);
    if (*(uint *)(iVar10 + -0x44) < 0x80000000) {
      uVar15 = uVar15 + 1;
    }
    if (uVar15 != 0) {
      cVar1 = *pcVar17;
      iVar18 = *piVar8;
      iVar7 = 0;
      piVar8 = (int *)(iVar10 + -0x4c);
      do {
        if (cVar1 == '\x01') {
LAB_001c5b80:
          pcVar17 = (char *)0x0;
        }
        else if (cVar1 == '\0') {
          pcVar17 = (char *)0x1;
        }
        else if (cVar1 == '\x03') {
          pcVar17 = (char *)0x2;
        }
        else {
          if (cVar1 != '\x02') goto LAB_001c5b80;
          pcVar17 = (char *)0x3;
        }
        if ((iVar18 < 1) || (0x28 < iVar18)) {
          uVar5 = 0;
          pcVar16 = pcVar17;
        }
        else {
          pcVar16 = (char *)((int)pcVar17 * 5);
          uVar9 = *(uint *)(((int)data_005F63FF) + iVar18 * 0x50 + (int)pcVar17 * 0x14 + iVar7 * 8 + -0x48)
          ;
          uVar5 = 0;
          if (uVar9 < 0x80000000) {
            uVar5 = uVar9;
          }
        }
        uVar15 = uVar15 - 1;
        iVar7 = iVar7 + 1;
        iVar4 = *piVar8 * (uVar5 + iVar6) + iVar4;
        piVar8 = piVar8 + 2;
      } while (uVar15 != 0);
    }
  }
  iVar10 = sub_main_001C9EA0(iVar4);
  if (iVar10 != 0) {
    sub_main_0015EBE0(iVar10,iVar4);
    for (iVar6 = iVar3 + -1; 0 < iVar6; iVar6 = iVar6 + -2) {
      if (iVar6 == 6) {
        iVar6 = 5;
      }
      iVar18 = 0;
      if (0 < iVar3) {
        do {
          iVar20 = 0;
          if (bVar2) {
            iVar7 = (iVar3 - iVar18) + -1;
          } else {
            iVar7 = iVar18;
          }
          do {
            iVar19 = iVar6 - iVar20;
            if (iVar19 >= 0) {
              pcVar16 = pcStack_64;
            }
            if (iVar19 < 0 || (int)pcVar16 < iVar19) {
LAB_001c5c60:
              pcVar16 = (char *)0x0;
            }
            else {
              if (-1 < iVar7) {
                pcVar16 = pcStack_64;
              }
              if (-1 >= iVar7 || (int)pcVar16 < iVar7) goto LAB_001c5c60;
              pcVar16 = (char *)(iVar7 * (int)pcVar16 + iVar19);
            }
            if (pcVar16[iStack_60] == '\0') {
              if (iVar19 >= 0) {
                pcVar16 = pcStack_64;
              }
              iVar13 = iVar13 + 1;
              bVar11 = bVar12 << 1;
              if ((iVar19 < 0 || (int)pcVar16 < iVar19) || (iVar7 < 0 || (int)pcVar16 < iVar7)) {
                iVar19 = 0;
              }
              else {
                iVar19 = iVar7 * (int)pcVar16 + iVar19;
              }
              if (*(char *)(puStack_34[2] + iVar19) != '\0') {
                bVar11 = bVar11 | 1;
              }
              bVar12 = bVar11;
              if (iVar13 == 8) {
                bVar12 = 0;
                iVar13 = 0;
                *(byte *)(iVar10 + iStack_8c) = bVar11;
                iStack_8c = iStack_8c + 1;
              }
            }
            iVar20 = iVar20 + 1;
          } while (iVar20 < 2);
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar3);
      }
      bVar2 = !bVar2;
    }
    sub_main_001C9E48(iStack_60);
    if (iStack_8c == iVar4) {
      piStack_28[2] = iVar10;
      *piStack_28 = iStack_8c;
      return 1;
    }
  }
  return 0;
}

