//@flags: O2
//! 0x00509BD4 sub_main_00509BD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_00509C00[];
extern char data_00509C04[];
extern "C" void sub_main_00509BD4(int param_1,int param_2,char *param_3,char *param_4)
{
  int param_1_c = param_1;
  bool bVar1;
  bool *pbVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  bool abStack_45 [17];
  int iStack_34;
  int iStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  
  pcStack_28 = param_4;
  pcStack_2c = param_3;
  iStack_30 = param_2;
  iStack_34 = param_1_c;
  uVar8 = param_1_c - param_2;
  pcVar4 = data_00509C00;
  if (param_1_c != 0xf) {
    pcVar4 = data_00509C04;
  }
  iVar5 = (int)uVar8 >> 1;
  if (0 < (int)uVar8) {
    iVar10 = 0;
    pbVar2 = abStack_45;
    pcVar3 = param_3 + -1;
    if ((uVar8 & 1) != 0) {
      if (param_2 >= 1) {
        abStack_45[1] = (bool)*param_3;
      } else {
        abStack_45[1] = false;
      }
      iVar10 = 1;
      pbVar2 = abStack_45 + 1;
      pcVar3 = param_3;
    }
    cVar7 = pcVar3[1];
    for (iVar6 = iVar5; iVar6 != 0; iVar6 = iVar6 + -1) {
      if (param_2 <= iVar10) {
        cVar7 = false;
      }
      cVar9 = pcVar3[2];
      pbVar2[1] = (bool)cVar7;
      cVar7 = pcVar3[3];
      if (param_2 <= iVar10 + 1) {
        cVar9 = false;
      }
      iVar10 = iVar10 + 2;
      pbVar2 = pbVar2 + 2;
      *pbVar2 = (bool)cVar9;
      pcVar3 = pcVar3 + 2;
    }
  }
  if ((u32)(-1) < (u32)((int)uVar8)) {
    if (!((int)uVar8 < param_2)) {
      cVar7 = false;
    } else {
      cVar7 = param_3[uVar8];
    }
    abStack_45[uVar8 + 1] = (bool)cVar7;
  }
  iVar10 = 0;
  if (0 < param_2) {
    iVar6 = uVar8 - 1;
    do {
      if (abStack_45[1] != false) {
        if (0 < iVar6) {
          pcVar3 = pcVar4;
          pbVar2 = abStack_45 + 1;
          if ((uVar8 & 1) == 0) {
            abStack_45[1] = abStack_45[2] != (*(bool *)&pcVar4[1]);
            pcVar3 = pcVar4 + 1;
            pbVar2 = abStack_45 + 2;
          }
          cVar7 = pcVar3[1];
          for (iVar11 = iVar6 >> 1; iVar11 != 0; iVar11 = iVar11 + -1) {
            cVar9 = pcVar3[2];
            *pbVar2 = pbVar2[1] != (bool)cVar7;
            cVar7 = pcVar3[3];
            pbVar2[1] = pbVar2[2] != (bool)cVar9;
            pbVar2 = pbVar2 + 2;
            pcVar3 = pcVar3 + 2;
          }
        }
        if (-1 < iVar6) {
          abStack_45[uVar8] = abStack_45[uVar8 + 1] != (*(bool *)&pcVar4[uVar8]);
        }
      } else {
        if (0 < (int)uVar8) {
          pbVar2 = abStack_45 + 1;
          iVar11 = iVar5;
          if ((uVar8 & 1) != 0) {
            pbVar2 = abStack_45 + 2;
            abStack_45[1] = abStack_45[2];
          }
          for (; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pbVar2 = pbVar2[1];
            pbVar2[1] = pbVar2[2];
            pbVar2 = pbVar2 + 2;
          }
        }
        abStack_45[uVar8 + 1] = false;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_2);
  }
  if (0 < (int)(uVar8 - 1)) {
    pbVar2 = abStack_45;
    pcVar4 = pcStack_28 + -1;
    if ((uVar8 & 1) == 0) {
      *pcStack_28 = abStack_45[1];
      pbVar2 = abStack_45 + 1;
      pcVar4 = pcStack_28;
    }
    cVar7 = pbVar2[1];
    for (iVar5 = (int)(uVar8 - 1) >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
      bVar1 = pbVar2[2];
      pcVar4[1] = cVar7;
      cVar7 = pbVar2[3];
      pcVar4 = pcVar4 + 2;
      *pcVar4 = bVar1;
      pbVar2 = pbVar2 + 2;
    }
  }
  if (-1 < (int)(uVar8 - 1)) {
    pcStack_28[uVar8 - 1] = abStack_45[uVar8];
  }
  return;
}

