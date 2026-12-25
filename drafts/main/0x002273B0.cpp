//! 0x002273B0 sub_main_002273B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_00552F10(char * *);
extern u8 data_0022766C[];
extern undefined4 data_00227670;
extern "C" undefined4 sub_main_002273B0(u8 *param_1,u8 *param_2)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  char *pcStack_3c;
  char *pcStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  short sStack_2c;
  undefined4 uStack_28;
  
  if (*(char *)(data_0022766C + 0x11) == '\0') {
    iVar2 = sub_main_0017F058();
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    iVar2 = iVar2 + 0x58;
  }
  else {
    iVar2 = sub_main_0017F058();
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    iVar2 = iVar2 + 0x88;
  }
  sub_main_0017E9BC(iVar2);
  iVar5 = *(int *)(param_1 + 0x14);
  iVar6 = iVar5;
  if (*(int *)(iVar5 + 4) != 0) {
    iVar3 = *(int *)(iVar5 + 4);
    do {
      if ((short)(*(short *)(param_1 + 0x28) - *(short *)(iVar3 + 0x14)) < 1) {
        iVar4 = *(int *)(iVar3 + 8);
        iVar6 = iVar3;
      }
      else {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  if ((iVar6 == iVar5) || (0 < (short)(*(short *)(iVar6 + 0x14) - *(short *)(param_1 + 0x28)))) {
    iVar6 = iVar5;
  }
  if ((iVar6 != iVar5) || (*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x18) < 1)) {
    sub_main_0017EA10(iVar2);
    return 0;
  }
  piVar7 = (int *)(param_2 + 4);
  do {
    bVar10 = (bool)((void)(piVar7), 1);
  } while (!bVar10);
  *piVar7 = *piVar7 + 1;
  if ((*(ushort *)(param_2 + 0x3c) & 0xf) == 2) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  }
  uStack_30 = data_00227670;
  sStack_2c = *(short *)(param_1 + 0x28);
  uStack_28 = 0;
  pcVar8 = *(char **)(param_1 + 0x14);
  bVar10 = true;
  pcVar1 = pcVar8;
  pcVar9 = *(char **)(pcVar8 + 4);
  while (pcVar9 != (char *)0x0) {
    bVar10 = 0 < (short)(*(short *)(pcVar9 + 0x14) - sStack_2c);
    pcVar1 = pcVar9;
    if (bVar10) {
      pcVar9 = *(char **)(pcVar9 + 8);
    }
    else {
      pcVar9 = *(char **)(pcVar9 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    pcStack_38 = pcVar1;
    if (bVar10) {
      if (pcVar1 == *(char **)(pcVar8 + 8)) goto LAB_00227430;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcStack_38 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcStack_38 = *(char **)(pcVar1 + 8);
        if (pcStack_38 == (char *)0x0) {
          pcStack_38 = *(char **)(pcVar1 + 4);
          pcVar9 = pcStack_38;
          if (pcVar1 == *(char **)(pcStack_38 + 8)) {
            do {
              pcStack_38 = *(char **)(pcVar9 + 4);
              bVar10 = pcVar9 == *(char **)(pcStack_38 + 8);
              pcVar9 = pcStack_38;
            } while (bVar10);
          }
        }
        else {
          for (pcVar1 = *(char **)(pcStack_38 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcStack_38 = pcVar1;
          }
        }
      }
    }
    if ((short)(sStack_2c - *(short *)(pcStack_38 + 0x14)) < 1) {
      uStack_34 = 0;
      goto LAB_00227448;
    }
  }
LAB_00227430:
  sub_main_00552F10(&pcStack_3c);
  pcStack_38 = pcStack_3c;
  uStack_34 = 1;
LAB_00227448:
  *(u8 * *)(pcStack_38 + 0x18) = param_2;
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_1 + 0x28);
  *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
  sub_main_0017EA10(iVar2);
  return 1;
}

