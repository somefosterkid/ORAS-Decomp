//! 0x002015A8 sub_main_002015A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern int data_002016B0;
extern "C" undefined4 * sub_main_004A8714(...);
extern "C" undefined4 sub_main_002015A8(int *param_1,int *param_2,ushort *param_3)
{
  ushort uVar1;
  s8 uVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  bool bVar9;
  uint uVar2_s;
  
  iVar4 = *param_2;
  puVar5 = (ushort *)param_2[1];
  iVar8 = 1;
  uVar2 = iVar4 * 2 - 2;
  puVar7 = puVar5 + iVar4 + -1;
  if (iVar4 == 2) {
    uVar2_s = (uint)*puVar5;
  }
  if ((iVar4 == 2 && uVar2 == 0x2e) && (puVar5[1] == 0x2e)) {
    iVar8 = 2;
  }
  puVar6 = puVar5;
  if ((s32)param_3 < (s32)puVar5) {
    iVar4 = 0;
    while (puVar3 = puVar6 + -1, param_3 <= puVar3) {
      if (*puVar3 == 0x2f) {
        if (iVar4 == 1) {
          if (*puVar6 == 0x2e) {
            iVar8 = iVar8 + 1;
          }
        }
        else if (iVar4 == 2) {
          uVar1 = *puVar6;
          bVar9 = uVar1 == 0x2e;
          if (bVar9) {
            uVar1 = puVar6[1];
          }
          if (bVar9 && uVar1 == 0x2e) {
            iVar8 = iVar8 + 2;
          }
        }
        if (iVar8 == 0) goto LAB_00201490;
        do {
          puVar3 = puVar3 + -1;
        } while (*puVar3 == 0x2f);
        iVar4 = 0;
        iVar8 = iVar8 + -1;
        puVar7 = puVar3;
      }
      iVar4 = iVar4 + 1;
      puVar6 = puVar3;
    }
    puVar6 = puVar5;
    if (iVar8 != 0) {
      return 0xe0e046c9;
    }
LAB_00201490:
    if (puVar3 == param_3) {
      puVar6 = param_3 + 1;
    }
  }
  if (param_3 < puVar7) {
    *param_1 = ((int)puVar7 - (int)puVar6 >> 1) + 1;
    param_1[1] = (int)puVar6;
  }
  else {
    *param_1 = 0;
    param_1[1] = (int)param_3;
  }
  return 0;
}

