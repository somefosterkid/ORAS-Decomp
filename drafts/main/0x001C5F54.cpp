//@flags: O2
//! 0x001C5F54 sub_main_001C5F54
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern char data_005F63FE[];
extern char data_005F63FF[];
extern u32 data_005F6410[];
extern "C" undefined4 sub_main_001C5F54(s32 unused, int *param_1, int *param_2, int param_3, int *param_4)
{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  bool bVar19;
  
  pcVar4 = data_005F63FE;
  pcVar3 = data_005F63FF;
  if ((*data_005F63FF == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218( 0xE1A05000);
    *pcVar4 = '\0';
  }
  iVar5 = *data_005F6410;
  param_2[2] = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  sub_main_0015EBE0(iVar5,param_1[1] * *param_1);
  uVar11 = 0xff;
  uVar12 = 0;
  pbVar13 = (byte *)param_2[2];
  pbVar6 = (byte *)param_1[2];
  if ((*pcVar3 == '\0') && (*pcVar4 != '\0')) {
    sub_main_00133218( 0xE1A05000,0);
    *pcVar4 = '\0';
  }
  iVar7 = *param_1;
  iVar9 = *param_4;
  iVar8 = iVar7 * param_1[1];
  iVar5 = iVar8 * 2;
  if (iVar9 == 0) {
    iVar8 = param_4[1];
  }
  if (iVar9 == 0 && iVar8 == 0) {
    iVar8 = param_4[2];
    bVar19 = iVar8 == 0;
    if (bVar19) {
      iVar8 = param_4[3];
    }
    if (bVar19 && iVar8 == 0) {
      iVar5 = iVar5 + 3;
      if (3 < iVar5) {
        iVar5 = (int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1e)) >> 2;
        do {
          uVar10 = (uint)*pbVar6;
          if (uVar10 < uVar11) {
            uVar11 = uVar10;
          }
          if (uVar12 < uVar10) {
            uVar12 = uVar10;
          }
          *pbVar13 = *pbVar6;
          pbVar17 = pbVar6 + 2;
          uVar10 = (uint)*pbVar17;
          pbVar6 = pbVar6 + 4;
          if (uVar10 < uVar11) {
            uVar11 = uVar10;
          }
          if (uVar12 < uVar10) {
            uVar12 = uVar10;
          }
          pbVar13[1] = *pbVar17;
          iVar5 = iVar5 + -1;
          pbVar13 = pbVar13 + 2;
        } while (iVar5 != 0);
      }
      goto LAB_001c6104;
    }
  }
  iVar5 = param_4[3];
  iVar16 = param_4[1];
  iVar8 = 0;
  if ((u32)0 < (u32)(iVar5 - iVar9)) {
    iVar18 = (param_4[2] - iVar16) * 2 + 3;
    iVar1 = (int)(iVar18 + ((uint)(iVar18 >> 0x1f) >> 0x1e)) >> 2;
    do {
      if (3 < iVar18) {
        pbVar14 = pbVar6 + iVar8 * iVar7 * 2 + iVar9 * iVar7 * 2 + iVar16 * 2;
        iVar15 = iVar1;
        pbVar17 = pbVar13;
        do {
          uVar10 = (uint)*pbVar14;
          if (uVar10 < uVar11) {
            uVar11 = uVar10;
          }
          if (uVar12 < uVar10) {
            uVar12 = uVar10;
          }
          *pbVar17 = *pbVar14;
          pbVar2 = pbVar14 + 2;
          uVar10 = (uint)*pbVar2;
          pbVar14 = pbVar14 + 4;
          if (uVar10 < uVar11) {
            uVar11 = uVar10;
          }
          if (uVar12 < uVar10) {
            uVar12 = uVar10;
          }
          pbVar17[1] = *pbVar2;
          iVar15 = iVar15 + -1;
          pbVar17 = pbVar17 + 2;
        } while (iVar15 != 0);
        pbVar13 = pbVar13 + iVar1 * 2;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5 - iVar9);
  }
LAB_001c6104:
  *(char *)(param_3 + 0xc) = (char)(uVar11 + uVar12 >> 1);
  if ((iVar5 = *param_4) == 0) {
    param_3 = param_4[1];
  }
  if (iVar5 == 0 && param_3 == 0) {
    iVar8 = param_4[2];
    bVar19 = iVar8 == 0;
    if (bVar19) {
      iVar8 = param_4[3];
    }
    if (bVar19 && iVar8 == 0) {
      CopyBlockTo<u32, 2>((u32 *) &*param_2, (const u32 *) &*param_1);
      return 1;
    }
  }
  param_2[1] = param_4[3] - iVar5;
  *param_2 = param_4[2] - param_4[1];
  return 1;
}

