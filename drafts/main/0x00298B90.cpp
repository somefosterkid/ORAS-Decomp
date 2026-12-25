//! 0x00298B90 sub_main_00298B90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0055A224(...);
static undefined4 sub_main_00298B90_body(u8 *param_1, uint param_2, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  bool bVar9;
  char *pcStack_4c;
  char *pcStack_48;
  undefined1 uStack_44;
  char *pcStack_40;
  undefined1 uStack_3c;
  undefined4 auStack_38 [4];
  u8 *iStack_28;
  uint uStack_24;
  
  iStack_28 = param_1;
  uStack_24 = param_2;
  iVar2 = sub_main_0017F058();
  if (iVar2 == 0) {
    iVar2 = k0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_38,iVar2 + 0x58);
  uVar1 = ((undefined4)data_005DAC48);
  pcVar5 = *(char **)(param_1 + 0x78);
  pcVar6 = pcVar5;
  pcVar3 = *(char **)(pcVar5 + 4);
  while (pcVar3 != (char *)0x0) {
    if (*(uint *)(pcVar3 + 0x10) < uStack_24) {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
    else {
      pcVar6 = pcVar3;
      pcVar3 = *(char **)(pcVar3 + 8);
    }
  }
  uVar4 = k0;
  if ((pcVar6 == pcVar5) || (uVar4 = *(uint *)(pcVar6 + 0x10), uStack_24 < uVar4)) {
    pcVar6 = pcVar5;
  }
  if (pcVar6 != pcVar5) {
    auStack_38[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_38);
    return 0;
  }
  bVar8 = *(char **)(pcVar5 + 4) != (char *)0x0;
  if (bVar8) {
    uVar4 = uStack_24;
  }
  bVar9 = true;
  pcVar6 = pcVar5;
  pcVar3 = *(char **)(pcVar5 + 4);
  while (bVar8) {
    bVar9 = uVar4 < *(uint *)(pcVar3 + 0x10);
    if (bVar9) {
      pcVar7 = *(char **)(pcVar3 + 8);
    }
    else {
      pcVar7 = *(char **)(pcVar3 + 0xc);
    }
    bVar8 = pcVar7 != (char *)0x0;
    pcVar6 = pcVar3;
    pcVar3 = pcVar7;
  }
  if (*(char *)(param_1 + 0x80) == '\0') {
    pcStack_48 = pcVar6;
    if (bVar9) {
      if (pcVar6 == *(char **)(pcVar5 + 8)) goto LAB_00298b48;
      if ((*pcVar6 == '\0') && (*(char **)(*(int *)(pcVar6 + 4) + 4) == pcVar6)) {
        pcStack_48 = *(char **)(pcVar6 + 0xc);
      }
      else {
        pcStack_48 = *(char **)(pcVar6 + 8);
        if (!(pcStack_48 == (char *)0x0)) {
          for (pcVar6 = *(char **)(pcStack_48 + 0xc); pcVar6 != (char *)0x0;
              pcVar6 = *(char **)(pcVar6 + 0xc)) {
            pcStack_48 = pcVar6;
          }
        }
        else {
          pcStack_48 = *(char **)(pcVar6 + 4);
          pcVar3 = pcStack_48;
          if (pcVar6 == *(char **)(pcStack_48 + 8)) {
            do {
              pcStack_48 = *(char **)(pcVar3 + 4);
              bVar8 = pcVar3 == *(char **)(pcStack_48 + 8);
              pcVar3 = pcStack_48;
            } while (bVar8);
          }
        }
      }
    }
    if (uStack_24 <= *(uint *)(pcStack_48 + 0x10)) {
      uStack_44 = k0;
      { pcStack_40 = pcStack_48; uStack_3c = uStack_44; auStack_38[0] = uVar1; sub_main_0017363C(auStack_38); return 1; }
    }
  }
LAB_00298b48:
  sub_main_0055A224(&pcStack_4c);
  pcStack_48 = pcStack_4c;
  uStack_44 = 1;
  pcStack_40 = pcStack_48;
  uStack_3c = uStack_44;
  auStack_38[0] = uVar1;
  sub_main_0017363C(auStack_38);
  return 1;
}

extern "C" undefined4 sub_main_00298B90(u8 *param_1,uint param_2) {
    return sub_main_00298B90_body(param_1, param_2, 0);
}

