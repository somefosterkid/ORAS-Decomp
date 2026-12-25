//@flags: O2
//! 0x00509F78 sub_main_00509F78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_00191AC8(...);
extern "C" int sub_main_00191E78(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00509F78(int *param_1)
{
  short sVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  
  uVar6 = ((uint)0x106);
  uVar11 = param_1[0xb];
  iVar15 = uVar11 - ((uint)0x106);
  do {
    uVar14 = (param_1[0xf] - param_1[0x1d]) - param_1[0x1b];
    if ((uint)(param_1[0xb] + iVar15) <= (uint)param_1[0x1b]) {
      sub_main_00300CDC(param_1[0xe],param_1[0xe] + uVar11,uVar11);
      uVar7 = param_1[0x13];
      param_1[0x17] = param_1[0x17] - uVar11;
      param_1[0x1b] = param_1[0x1b] - uVar11;
      param_1[0x1c] = param_1[0x1c] - uVar11;
      puVar2 = (ushort *)(param_1[0x11] + uVar7 * 2);
      sVar1 = (short)uVar11;
      if (uVar7 < 0x80000000) {
        if ((int)uVar7 < 2) {
          uVar7 = 1;
        }
        if ((uVar7 & 1) != 0) {
          if (puVar2[-1] < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = puVar2[-1] - sVar1;
          }
          puVar2 = puVar2 + -1;
          *puVar2 = uVar9;
        }
        for (iVar3 = (int)uVar7 >> 1; iVar3 != 0; iVar3 = iVar3 + -1) {
          if (puVar2[-1] < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = puVar2[-1] - sVar1;
          }
          puVar2[-1] = uVar9;
          if (puVar2[-2] < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = puVar2[-2] - sVar1;
          }
          puVar2 = puVar2 + -2;
          *puVar2 = uVar9;
        }
      }
      else {
        do {
          puVar2 = puVar2 + -1;
          if (*puVar2 < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = *puVar2 - sVar1;
          }
          uVar7 = uVar7 - 1;
          *puVar2 = uVar9;
        } while (uVar7 != 0);
      }
      puVar2 = (ushort *)(param_1[0x10] + uVar11 * 2);
      uVar7 = uVar11;
      if (uVar11 < 0x80000000) {
        if ((int)uVar11 < 2) {
          uVar7 = 1;
        }
        if ((uVar7 & 1) != 0) {
          if (puVar2[-1] < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = puVar2[-1] - sVar1;
          }
          puVar2 = puVar2 + -1;
          *puVar2 = uVar9;
        }
        for (iVar3 = (int)uVar7 >> 1; iVar3 != 0; iVar3 = iVar3 + -1) {
          if (puVar2[-1] < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = puVar2[-1] - sVar1;
          }
          puVar2[-1] = uVar9;
          if (puVar2[-2] < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = puVar2[-2] - sVar1;
          }
          puVar2 = puVar2 + -2;
          *puVar2 = uVar9;
        }
      }
      else {
        do {
          puVar2 = puVar2 + -1;
          if (*puVar2 < uVar11) {
            uVar9 = 0;
          }
          else {
            uVar9 = *puVar2 - sVar1;
          }
          uVar7 = uVar7 - 1;
          *puVar2 = uVar9;
        } while (uVar7 != 0);
      }
      uVar14 = uVar14 + uVar11;
    }
    piVar12 = (int *)*param_1;
    uVar7 = piVar12[1];
    if (uVar7 == 0) {
      return;
    }
    iVar3 = param_1[0x1b];
    iVar10 = param_1[0xe];
    iVar8 = param_1[0x1d];
    uVar5 = uVar7;
    if ((uVar7 <= uVar14) || (uVar5 = uVar14, uVar14 != 0)) {
      piVar12[1] = uVar7 - uVar5;
      if (*(int *)(piVar12[7] + 0x18) == 1) {
        iVar4 = sub_main_00191AC8(piVar12[0xc],*piVar12,uVar5);
LAB_00509f88:
        piVar12[0xc] = iVar4;
      }
      else if (*(int *)(piVar12[7] + 0x18) == 2) {
        iVar4 = sub_main_00191E78(piVar12[0xc],*piVar12,uVar5);
        goto LAB_00509f88;
      }
      sub_main_00300CDC(iVar3 + iVar10 + iVar8,*piVar12,uVar5);
      *piVar12 = *piVar12 + uVar5;
      piVar12[2] = piVar12[2] + uVar5;
    }
    uVar5 = param_1[0x1d] + uVar5;
    param_1[0x1d] = uVar5;
    if (2 < uVar5) {
      uVar14 = (uint)*(byte *)(param_1[0xe] + param_1[0x1b]);
      param_1[0x12] = uVar14;
      param_1[0x12] =
           ((uint)*(byte *)(param_1[0xe] + param_1[0x1b] + 1) ^ uVar14 << (param_1[0x16] & 0xffU)) &
           param_1[0x15];
    }
    if ((uVar6 <= uVar5) || (*(int *)(*param_1 + 4) == 0)) {
      puVar13 = (uint *)(param_1 + 0x5b0);
      uVar11 = param_1[0xf];
      uVar6 = *puVar13;
      if (uVar6 < uVar11) {
        uVar14 = param_1[0x1b] + param_1[0x1d];
        if (uVar6 < uVar14) {
          uVar6 = uVar11 - uVar14;
          if (((uint)0x102) < uVar11 - uVar14) {
            uVar6 = ((uint)0x102);
          }
          sub_main_0015EBE0(param_1[0xe] + uVar14,uVar6);
          uVar14 = uVar14 + uVar6;
        }
        else {
          if (uVar14 + 0x102 <= uVar6) {
            return;
          }
          uVar14 = (uVar14 - uVar6) + 0x102;
          if (uVar11 - uVar6 < uVar14) {
            uVar14 = uVar11 - uVar6;
          }
          sub_main_0015EBE0(uVar6 + param_1[0xe],uVar14);
          uVar14 = *puVar13 + uVar14;
        }
        *puVar13 = uVar14;
      }
      return;
    }
  } while( true );
}

