//! 0x002B258C sub_main_002B258C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598E78[];
extern u8 data_00598F28[];
extern uint data_005DAC48[];
extern u32 data_006124F4[];
extern u8 data_006699A4[];
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_005589C8(...);
extern "C" void sub_main_00558B30(...);
extern "C" undefined4 sub_main_002B258C(int *param_1,int param_2)
{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  bool bVar10;
  int iStack_3c;
  int *piStack_24;
  int iStack_20;
  
  uVar1 = ((undefined4)0xA000001D);
  uVar4 = *(uint *)(param_2 + 0x30);
  piStack_24 = param_1;
  iStack_20 = param_2;
  if ((uVar4 & 0x3fffff) == 0) {
    sub_main_001788F4(((int)data_00598E78),0xd8,((undefined4)0xA000001D),0);
    uVar4 = 0;
  }
  pcVar7 = (char *)param_1[5];
  pcVar8 = pcVar7;
  pcVar3 = *(char **)(pcVar7 + 4);
  while (pcVar3 != (char *)0x0) {
    if (*(uint *)(pcVar3 + 0x10) < uVar4) {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
    else {
      pcVar8 = pcVar3;
      pcVar3 = *(char **)(pcVar3 + 8);
    }
  }
  if ((pcVar8 == pcVar7) || (uVar4 < *(uint *)(pcVar8 + 0x10))) {
    pcVar8 = pcVar7;
  }
  if (pcVar8 != pcVar7) {
    sub_main_001788F4(((int)data_00598F28),0xaa,0xa0000004,0);
    return 0;
  }
  piVar9 = param_1 + 1;
  {
    uint uStack_40;
    undefined4 auStack_30 [2];
    undefined4 uStack_28;
    uint *apuStack_50 [2];
    undefined4 auStack_48 [2];
    uStack_40 = *(uint *)(iStack_20 + 0x30);
    if ((uStack_40 & 0x3fffff) == 0) {
      sub_main_001788F4(((int)data_00598E78),0xd8,uVar1,0);
      uStack_40 = 0;
    }
    iStack_3c = iStack_20;
    pcVar3 = (char *)param_1[5];
    if (pcVar8 == *(char **)(pcVar3 + 8)) {
      if ((param_1[6] == 0) || (*(uint *)(pcVar8 + 0x10) <= uStack_40)) {
        sub_main_005589C8(auStack_30,piVar9,&uStack_40);
        uStack_28 = auStack_30[0];
      }
      else {
        apuStack_50[0] = &uStack_40;
        sub_main_00558B30(&uStack_28,piVar9,pcVar8,pcVar8);
      }
      goto LAB_002b261c;
    }
    if (pcVar8 == pcVar3) {
      if (uStack_40 <= *(uint *)(*(int *)(pcVar3 + 0xc) + 0x10)) {
        sub_main_005589C8(auStack_48,piVar9,&uStack_40);
        uStack_28 = auStack_48[0];
        goto LAB_002b261c;
      }
    }
    else {
      if ((*pcVar8 == '\0') && (*(char **)(*(int *)(pcVar8 + 4) + 4) == pcVar8)) {
        iVar5 = *(int *)(pcVar8 + 0xc);
      }
      else {
        iVar5 = *(int *)(pcVar8 + 8);
        if (iVar5 == 0) {
          iVar5 = *(int *)(pcVar8 + 4);
          iVar6 = iVar5;
          if (pcVar8 == *(char **)(iVar5 + 8)) {
            do {
              iVar5 = *(int *)(iVar6 + 4);
              bVar10 = iVar6 == *(int *)(iVar5 + 8);
              iVar6 = iVar5;
            } while (bVar10);
          }
        }
        else {
          for (iVar6 = *(int *)(iVar5 + 0xc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
            iVar5 = iVar6;
          }
        }
      }
      if ((uStack_40 <= *(uint *)(iVar5 + 0x10)) || (*(uint *)(iVar5 + 0x10) <= uStack_40)) {
        sub_main_005589C8(auStack_30,piVar9,&uStack_40);
        uStack_28 = auStack_30[0];
        goto LAB_002b261c;
      }
      if (*(int *)(iVar5 + 0xc) != 0) {
        apuStack_50[0] = &uStack_40;
        sub_main_00558B30(&uStack_28,piVar9,iVar5);
        goto LAB_002b261c;
      }
    }
    apuStack_50[0] = &uStack_40;
    sub_main_00558B30(&uStack_28,piVar9,0);
  LAB_002b261c:
    iVar5 = iStack_20;
    puVar2 = data_005DAC48;
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      if (*data_006124F4 == '\0') {
        *(short *)(iStack_20 + 0x14) = *(short *)(iStack_20 + 0x14) + 1;
      }
      else {
        sub_main_001736A0(apuStack_50,((int)data_006699A4));
        *(short *)(iVar5 + 0x14) = *(short *)(iVar5 + 0x14) + 1;
        apuStack_50[0] = puVar2;
        sub_main_0017363C(apuStack_50);
      }
    }
    if ((*(byte *)(param_1 + 8) & 2) != 0) {
      sub_main_001736A0(apuStack_50,((int)data_006699A4));
      *(short *)(iVar5 + 0x16) = *(short *)(iVar5 + 0x16) + 1;
      apuStack_50[0] = puVar2;
      sub_main_0017363C(apuStack_50);
    }
  }
  (**(code **)(*param_1 + 8))(param_1,iStack_20);
  return 1;
}

