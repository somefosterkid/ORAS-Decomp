//! 0x00550EF0 sub_main_00550EF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern u8 data_005D50E0[];
extern "C" int * sub_main_00184910(u32 size);
static void sub_main_00550EF0_body(undefined4 *param_1, int *param_2, int param_3, int param_4, int param_5, u8 k0) {
  uint uVar1;
  int *piVar2;
  int iVar3; int *iVar3_p;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  pcVar6 = (char *)param_2[1];
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)param_2[2];
    if (pcVar6 == (char *)param_2[3]) {
      if (*param_2 == 0) {
        uVar9 = 0x20;
      }
      else {
        uVar1 = *(uint *)(*param_2 + 4);
        uVar9 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
        if (uVar9 < uVar1 + 0x20) {
          uVar9 = uVar1 + 0x20;
        }
      }
      piVar2 = (int *)sub_main_00184910(0xc);
      iVar3_p = sub_main_00184910(uVar9 * 0x34);
      ((int * *)piVar2)[2] = iVar3_p;
      *piVar2 = *param_2;
      piVar2[1] = uVar9;
      *param_2 = (int)piVar2;
      pcVar6 = (char *)piVar2[2];
      param_2[3] = (int)(pcVar6 + uVar9 * 0x34);
      param_2[2] = (int)(pcVar6 + 0x34);
    }
    else {
      param_2[2] = (int)(pcVar6 + 0x34);
    }
  }
  else {
    param_2[1] = *(int *)(pcVar6 + 0xc);
  }
  pcVar6[4] = '\0';
  pcVar6[5] = '\0';
  pcVar6[6] = '\0';
  pcVar6[7] = '\0';
  pcVar6[8] = '\0';
  pcVar6[9] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0xb] = '\0';
  pcVar6[0xc] = '\0';
  pcVar6[0xd] = '\0';
  pcVar6[0xe] = '\0';
  pcVar6[0xf] = '\0';
  *pcVar6 = '\0';
  if (pcVar6 + 0x10 != (char *)0x0) {
    *(undefined4 *)(pcVar6 + 0x10) = ((int)data_005D50E0);
    uVar12 = *(undefined4 *)(param_5 + 8);
    uVar13 = *(undefined4 *)(param_5 + 0xc);
    uVar14 = *(undefined4 *)(param_5 + 0x10);
    uVar15 = *(undefined4 *)(param_5 + 0x14);
    uVar16 = *(undefined4 *)(param_5 + 0x18);
    uVar17 = *(undefined4 *)(param_5 + 0x1c);
    *(undefined4 *)(pcVar6 + 0x14) = *(undefined4 *)(param_5 + 4);
    *(undefined4 *)(pcVar6 + 0x18) = uVar12;
    *(undefined4 *)(pcVar6 + 0x1c) = uVar13;
    *(undefined4 *)(pcVar6 + 0x20) = uVar14;
    *(undefined4 *)(pcVar6 + 0x24) = uVar15;
    *(undefined4 *)(pcVar6 + 0x28) = uVar16;
    *(undefined4 *)(pcVar6 + 0x2c) = uVar17;
    *(undefined2 *)(pcVar6 + 0x30) = *(undefined2 *)(param_5 + 0x20);
  }
  param_2[5] = param_2[5] + 1;
  if ((param_2[4] != param_4) && (param_3 == 0)) {
    iVar3 = *(int *)(param_5 + 8);
    iVar10 = *(int *)(param_4 + 0x18);
    bVar11 = *(ushort *)(param_5 + 6) < *(ushort *)(param_4 + 0x16);
    if ((int)(iVar3 - (iVar10 + (uint)bVar11)) < 0 ==
        (SBORROW4(iVar3,iVar10) != SBORROW4(iVar3 - iVar10,(uint)bVar11))) {
      *(char **)(param_4 + 0xc) = pcVar6;
      if (*(int *)(param_2[4] + 0xc) == param_4) {
        *(char **)(param_2[4] + 0xc) = pcVar6;
      }
      goto LAB_00550e20;
    }
  }
  *(char **)(param_4 + 8) = pcVar6;
  iVar3 = param_2[4];
  if (iVar3 == param_4) {
    *(char **)(iVar3 + 4) = pcVar6;
    *(char **)(param_2[4] + 0xc) = pcVar6;
  }
  else if (*(int *)(iVar3 + 8) == param_4) {
    *(char **)(iVar3 + 8) = pcVar6;
  }
LAB_00550e20:
  *(int *)(pcVar6 + 4) = param_4;
  pcVar4 = pcVar6;
  do {
    while( true ) {
      if ((*(char **)(param_2[4] + 4) == pcVar4) ||
         (pcVar5 = *(char **)(pcVar4 + 4), *pcVar5 != '\0')) {
        **(undefined1 **)(param_2[4] + 4) = 1;
        *(char * *)param_1 = pcVar6;
        return;
      }
      pcVar7 = *(char **)(*(int *)(pcVar5 + 4) + 8);
      if (pcVar5 != pcVar7) break;
      pcVar7 = *(char **)(*(int *)(pcVar5 + 4) + 0xc);
      if ((pcVar7 == (char *)0x0) || (*pcVar7 != '\0')) {
        pcVar7 = *(char **)(pcVar5 + 0xc);
        if (pcVar7 == pcVar4) {
          *(undefined4 *)(pcVar5 + 0xc) = *(undefined4 *)(pcVar7 + 8);
          if (*(int *)(pcVar7 + 8) != 0) {
            *(char **)(*(int *)(pcVar7 + 8) + 4) = pcVar5;
          }
          *(undefined4 *)(pcVar7 + 4) = *(undefined4 *)(pcVar5 + 4);
          if (*(char **)(param_2[4] + 4) == pcVar5) {
            *(char **)(param_2[4] + 4) = pcVar7;
          }
          else {
            iVar3 = *(int *)(pcVar5 + 4);
            if (*(char **)(iVar3 + 8) == pcVar5) {
              *(char **)(iVar3 + 8) = pcVar7;
            }
            else {
              *(char **)(iVar3 + 0xc) = pcVar7;
            }
          }
          *(char **)(pcVar7 + 8) = pcVar5;
          *(char **)(pcVar5 + 4) = pcVar7;
          pcVar4 = pcVar5;
        }
        **(undefined1 **)(pcVar4 + 4) = 1;
        **(undefined1 **)(*(int *)(pcVar4 + 4) + 4) = k0;
        iVar3 = *(int *)(*(int *)(pcVar4 + 4) + 4);
        iVar10 = *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar10 + 0xc);
        if (*(int *)(iVar10 + 0xc) != 0) {
          *(int *)(*(int *)(iVar10 + 0xc) + 4) = iVar3;
        }
        *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar3 + 4);
        if (*(int *)(param_2[4] + 4) == iVar3) {
          *(int *)(param_2[4] + 4) = iVar10;
        }
        else {
          iVar8 = *(int *)(iVar3 + 4);
          if (*(int *)(iVar8 + 0xc) == iVar3) {
            *(int *)(iVar8 + 0xc) = iVar10;
          }
          else {
            *(int *)(iVar8 + 8) = iVar10;
          }
        }
        *(int *)(iVar10 + 0xc) = iVar3;
        *(int *)(iVar3 + 4) = iVar10;
      }
      else {
LAB_00550f54:
        *pcVar5 = '\x01';
        *pcVar7 = '\x01';
        **(undefined1 **)(*(int *)(pcVar4 + 4) + 4) = k0;
        pcVar4 = *(char **)(*(int *)(pcVar4 + 4) + 4);
      }
    }
    if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\0')) goto LAB_00550f54;
    pcVar7 = *(char **)(pcVar5 + 8);
    if (pcVar7 == pcVar4) {
      *(undefined4 *)(pcVar5 + 8) = *(undefined4 *)(pcVar7 + 0xc);
      if (*(int *)(pcVar7 + 0xc) != 0) {
        *(char **)(*(int *)(pcVar7 + 0xc) + 4) = pcVar5;
      }
      *(undefined4 *)(pcVar7 + 4) = *(undefined4 *)(pcVar5 + 4);
      if (*(char **)(param_2[4] + 4) == pcVar5) {
        *(char **)(param_2[4] + 4) = pcVar7;
      }
      else {
        iVar3 = *(int *)(pcVar5 + 4);
        if (*(char **)(iVar3 + 0xc) == pcVar5) {
          *(char **)(iVar3 + 0xc) = pcVar7;
        }
        else {
          *(char **)(iVar3 + 8) = pcVar7;
        }
      }
      *(char **)(pcVar7 + 0xc) = pcVar5;
      *(char **)(pcVar5 + 4) = pcVar7;
      pcVar4 = pcVar5;
    }
    **(undefined1 **)(pcVar4 + 4) = 1;
    **(undefined1 **)(*(int *)(pcVar4 + 4) + 4) = k0;
    iVar10 = *(int *)(*(int *)(pcVar4 + 4) + 4);
    iVar3 = *(int *)(iVar10 + 0xc);
    *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar3 + 8);
    if (*(int *)(iVar3 + 8) != 0) {
      *(int *)(*(int *)(iVar3 + 8) + 4) = iVar10;
    }
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar10 + 4);
    if (*(int *)(param_2[4] + 4) == iVar10) {
      *(int *)(param_2[4] + 4) = iVar3;
    }
    else {
      iVar8 = *(int *)(iVar10 + 4);
      if (*(int *)(iVar8 + 8) == iVar10) {
        *(int *)(iVar8 + 8) = iVar3;
      }
      else {
        *(int *)(iVar8 + 0xc) = iVar3;
      }
    }
    *(int *)(iVar3 + 8) = iVar10;
    *(int *)(iVar10 + 4) = iVar3;
  } while( true );
}

extern "C" void sub_main_00550EF0(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5) {
    sub_main_00550EF0_body(param_1, param_2, param_3, param_4, param_5, 0);
}

