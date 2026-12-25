//@flags: fpreg
//! 0x001C6204 sub_main_001C6204
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_001C9EA0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern u32 data_005F63FF[];
extern char data_001C6728[];
extern int data_005F63FE;
extern int data_001C6730;
extern "C" bool sub_main_001C6204(int *param_1,char *param_2,int *param_3)
{
  undefined1 *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_50;
  int aiStack_48 [4];
  int *piStack_38;
  int *piStack_30;
  char *pcStack_2c;
  int *piStack_28;
  
  pcVar3 = data_001C6728;
  piStack_28 = param_3;
  pcStack_2c = param_2;
  piStack_30 = param_1;
  iVar11 = 0;
  uVar10 = 0;
  iStack_50 = 0;
  if ((*data_005F63FF == '\0') && (*data_001C6728 != '\0')) {
    sub_main_00133218(data_005F63FE,0);
    *pcVar3 = '\0';
  }
  param_3[1] = 0;
  param_3[3] = 0;
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  aiStack_48[2] = 0;
  aiStack_48[3] = 0;
  cVar2 = *param_2;
  if (cVar2 == '\x01') {
LAB_001c62ac:
    iVar6 = 0;
  }
  else if (cVar2 == '\0') {
    iVar6 = 1;
  }
  else if (cVar2 == '\x03') {
    iVar6 = 2;
  }
  else {
    if (cVar2 != '\x02') goto LAB_001c62ac;
    iVar6 = 3;
  }
  iVar4 = *piStack_30;
  if ((iVar4 < 1) || (0x28 < iVar4)) {
    uVar12 = 0;
  }
  else {
    iVar6 = data_001C6730 + iVar4 * 0x50 + iVar6 * 0x14;
    uVar12 = (uint)(*(uint *)(iVar6 + -0x4c) < 0x80000000);
    if (*(uint *)(iVar6 + -0x44) < 0x80000000) {
      uVar12 = uVar12 + 1;
    }
    sub_main_00300CDC(aiStack_48,iVar6 + -0x4c,uVar12 << 3);
  }
  if (uVar12 != 0) {
    do {
      iVar6 = iVar11 * 2;
      iVar11 = iVar11 + 1;
      iStack_50 = iStack_50 + aiStack_48[iVar6];
    } while (iVar11 < (int)uVar12);
  }
  iVar11 = sub_main_001C9EA0(param_1, param_2, param_3, 0);
  if (iVar11 == 0) {
    return false;
  }
  sub_main_003016E0(iVar11,iStack_50 * 0xc);
  iVar6 = 0;
  if (uVar12 != 0) {
    do {
      piStack_38 = aiStack_48 + iVar6 * 2;
      iVar4 = 0;
      if (0 < aiStack_48[iVar6 * 2]) {
        do {
          cVar2 = *param_2;
          if (cVar2 == '\x01') {
LAB_001c63c8:
            iVar13 = 0;
          }
          else if (cVar2 == '\0') {
            iVar13 = 1;
          }
          else if (cVar2 == '\x03') {
            iVar13 = 2;
          }
          else {
            if (cVar2 != '\x02') goto LAB_001c63c8;
            iVar13 = 3;
          }
          iVar7 = *piStack_30;
          if ((iVar7 < 1) || (0x28 < iVar7)) {
            uVar5 = 0;
          }
          else {
            uVar8 = *(uint *)(data_001C6730 + iVar7 * 0x50 + iVar13 * 0x14 + iVar6 * 8 + -0x48);
            uVar5 = 0;
            if (uVar8 < 0x80000000) {
              uVar5 = uVar8;
            }
          }
          if (cVar2 == '\x01') {
LAB_001c6438:
            iVar13 = 0;
          }
          else if (cVar2 == '\0') {
            iVar13 = 1;
          }
          else if (cVar2 == '\x03') {
            iVar13 = 2;
          }
          else {
            if (cVar2 != '\x02') goto LAB_001c6438;
            iVar13 = 3;
          }
          if ((iVar7 < 1) || (0x28 < iVar7)) {
            iVar13 = 0;
          }
          else {
            iVar13 = *(int *)(data_001C6730 + iVar7 * 0x50 + iVar13 * 0x14 + -0x50);
          }
          iVar13 = iVar13 + uVar5;
          iVar15 = iVar11 + uVar10 * 0xc;
          *(uint *)(iVar11 + uVar10 * 0xc) = uVar5;
          *(int *)(iVar15 + 4) = iVar13;
          iVar7 = sub_main_001C9EA0(iVar13);
          *(int *)(iVar15 + 8) = iVar7;
          if (iVar7 == 0) goto LAB_001c6500;
          sub_main_0015EBE0(iVar7,iVar13);
          iVar4 = iVar4 + 1;
          uVar10 = uVar10 + 1;
        } while (iVar4 < *piStack_38);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar12);
  }
  iVar6 = *(int *)(iVar11 + 4);
  iVar4 = 1;
  iVar13 = iStack_50 + -1;
  if (1 < iStack_50 + 1) {
    do {
      iVar7 = *(int *)(iVar11 + iVar13 * 0xc + 4);
      if (iVar7 == iVar6) break;
      if (iVar7 != iVar6 + 1) {
LAB_001c6500:
        param_3[1] = uVar12;
        param_3[3] = iVar11;
        return false;
      }
      iVar4 = iVar4 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar4 < iStack_50 + 1);
  }
  cVar2 = *param_2;
  iVar13 = iVar13 + 1;
  if (cVar2 != '\x01') {
    if (cVar2 == '\0') {
      iVar4 = 1;
      goto LAB_001c6560;
    }
    if (cVar2 == '\x03') {
      iVar4 = 2;
      goto LAB_001c6560;
    }
    if (cVar2 == '\x02') {
      iVar4 = 3;
      goto LAB_001c6560;
    }
  }
  iVar4 = 0;
LAB_001c6560:
  iVar7 = *piStack_30;
  if ((iVar7 < 1) || (0x28 < iVar7)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(data_001C6730 + iVar7 * 0x50 + iVar4 * 0x14 + -0x50);
  }
  iVar6 = iVar6 - iVar4;
  iVar4 = 0;
  iVar7 = 0;
  if (0 < iVar6) {
    uVar12 = uVar10 & 1;
    do {
      if ((int)uVar10 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar12;
        if (uVar12 == 1) {
          puVar1 = (undefined1 *)(param_3[2] + iVar4);
          iVar4 = iVar4 + 1;
          *(undefined1 *)(*(int *)(iVar11 + 8) + iVar7) = *puVar1;
        }
      }
      for (; (int)uVar5 < (int)uVar10; uVar5 = uVar5 + 2) {
        iVar14 = iVar11 + uVar5 * 0xc;
        iVar15 = iVar4 + 1;
        *(undefined1 *)(*(int *)(iVar14 + 8) + iVar7) = *(undefined1 *)(param_3[2] + iVar4);
        iVar4 = iVar4 + 2;
        *(undefined1 *)(*(int *)(iVar14 + 0x14) + iVar7) = *(undefined1 *)(param_3[2] + iVar15);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  if (iVar13 < (int)uVar10) {
    uVar12 = uVar10 - iVar13 & 1;
    if (uVar12 == 1) {
      puVar1 = (undefined1 *)(param_3[2] + iVar4);
      iVar4 = iVar4 + 1;
      *(undefined1 *)(*(int *)(iVar11 + iVar13 * 0xc + 8) + iVar6) = *puVar1;
    }
  }
  else {
    uVar12 = 0;
  }
  for (iVar7 = uVar12 + iVar13; iVar7 < (int)uVar10; iVar7 = iVar7 + 2) {
    iVar14 = iVar11 + iVar7 * 0xc;
    iVar15 = iVar4 + 1;
    *(undefined1 *)(*(int *)(iVar14 + 8) + iVar6) = *(undefined1 *)(param_3[2] + iVar4);
    iVar4 = iVar4 + 2;
    *(undefined1 *)(*(int *)(iVar14 + 0x14) + iVar6) = *(undefined1 *)(param_3[2] + iVar15);
  }
  iVar7 = *(int *)(iVar11 + 4);
  for (; iVar6 < iVar7; iVar6 = iVar6 + 1) {
    iVar15 = 0;
    if (0 < (int)uVar10) {
      do {
        iVar14 = iVar15 * 0xc;
        puVar1 = (undefined1 *)(param_3[2] + iVar4);
        iVar9 = iVar6;
        if (iVar13 <= iVar15) {
          iVar9 = iVar6 + 1;
        }
        iVar15 = iVar15 + 1;
        iVar4 = iVar4 + 1;
        *(undefined1 *)(*(int *)(iVar11 + iVar14 + 8) + iVar9) = *puVar1;
      } while (iVar15 < (int)uVar10);
    }
  }
  param_3[1] = uVar10;
  param_3[3] = iVar11;
  return *param_3 == iVar4;
}

