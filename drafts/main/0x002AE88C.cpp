//! 0x002AE88C sub_main_002AE88C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA5B4[];
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" undefined4 sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0018B934(...);
extern "C" int sub_main_0029F854(...);
extern "C" int sub_main_002A2294(...);
extern "C" int sub_main_002A239C(...);
extern "C" void sub_main_00561064(...);
extern "C" void sub_main_00561A94(...);
extern "C" void sub_main_002AE88C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  s8 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char *apcStack_a0 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  char *pcStack_68;
  undefined1 uStack_64;
  undefined1 auStack_60 [8];
  char *pcStack_58;
  undefined1 uStack_54;
  u8 *iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  sub_main_0017E9BC(param_1 + 0x3c, 0, 0);
  uVar1 = sub_main_00173254(auStack_60);
  uStack_90 = uStack_30;
  iVar2 = sub_main_002A2294(&uStack_8c,uVar1);
  pcVar4 = *(char **)(param_1 + 0x14);
  bVar6 = true;
  pcVar5 = pcVar4;
  if (*(char **)(pcVar4 + 4) != (char *)0x0) {
    pcVar3 = *(char **)(pcVar4 + 4);
    do {
      pcVar5 = pcVar3;
      bVar6 = *(uint *)(iVar2 + -4) < *(uint *)(pcVar5 + 0x10);
      if (bVar6) {
        pcVar3 = *(char **)(pcVar5 + 8);
      }
      else {
        pcVar3 = *(char **)(pcVar5 + 0xc);
      }
    } while (pcVar3 != (char *)0x0);
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    pcStack_68 = pcVar5;
    if (bVar6) {
      if (pcVar5 == *(char **)(pcVar4 + 8)) goto LAB_002ae7ec;
      if ((*pcVar5 == '\0') && (*(char **)(*(int *)(pcVar5 + 4) + 4) == pcVar5)) {
        pcStack_68 = *(char **)(pcVar5 + 0xc);
      }
      else {
        pcStack_68 = *(char **)(pcVar5 + 8);
        if (pcStack_68 == (char *)0x0) {
          pcStack_68 = *(char **)(pcVar5 + 4);
          pcVar4 = pcStack_68;
          if (pcVar5 == *(char **)(pcStack_68 + 8)) {
            do {
              pcStack_68 = *(char **)(pcVar4 + 4);
              bVar6 = pcVar4 == *(char **)(pcStack_68 + 8);
              pcVar4 = pcStack_68;
            } while (bVar6);
          }
        }
        else {
          for (pcVar5 = *(char **)(pcStack_68 + 0xc); pcVar5 != (char *)0x0;
              pcVar5 = *(char **)(pcVar5 + 0xc)) {
            pcStack_68 = pcVar5;
          }
        }
      }
    }
    if (*(uint *)(pcStack_68 + 0x10) < *(uint *)(iVar2 + -4)) goto LAB_002ae7ec;
    uStack_64 = 0;
  }
  else {
LAB_002ae7ec:
    sub_main_00561A94(apcStack_a0, 0, 0, 0);
    pcStack_68 = apcStack_a0[0];
    uStack_64 = 1;
  }
  pcVar5 = pcStack_68;
  sub_main_0017328C(&uStack_8c);
  sub_main_0017328C(auStack_60);
  sub_main_002A239C(pcVar5 + 0x14,param_3);
  uStack_8c = 1;
  uStack_80 = 0;
  uStack_90 = ((undefined4)data_005DA5B4);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_78 = uStack_30;
  uStack_7c = 0;
  iVar2 = sub_main_0029F854(auStack_74,&uStack_90, 0);
  pcVar4 = *(char **)(param_1 + 0x30);
  bVar6 = true;
  pcVar5 = pcVar4;
  if (*(char **)(pcVar4 + 4) != (char *)0x0) {
    pcVar3 = *(char **)(pcVar4 + 4);
    do {
      pcVar5 = pcVar3;
      bVar6 = *(uint *)(iVar2 + -4) < *(uint *)(pcVar5 + 0x10);
      if (bVar6) {
        pcVar3 = *(char **)(pcVar5 + 8);
      }
      else {
        pcVar3 = *(char **)(pcVar5 + 0xc);
      }
    } while (pcVar3 != (char *)0x0);
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    pcStack_58 = pcVar5;
    if (bVar6) {
      if (pcVar5 == *(char **)(pcVar4 + 8)) goto LAB_002ae964;
      if ((*pcVar5 == '\0') && (*(char **)(*(int *)(pcVar5 + 4) + 4) == pcVar5)) {
        pcStack_58 = *(char **)(pcVar5 + 0xc);
      }
      else {
        pcStack_58 = *(char **)(pcVar5 + 8);
        if (pcStack_58 == (char *)0x0) {
          pcStack_58 = *(char **)(pcVar5 + 4);
          pcVar4 = pcStack_58;
          if (pcVar5 == *(char **)(pcStack_58 + 8)) {
            do {
              pcStack_58 = *(char **)(pcVar4 + 4);
              bVar6 = pcVar4 == *(char **)(pcStack_58 + 8);
              pcVar4 = pcStack_58;
            } while (bVar6);
          }
        }
        else {
          for (pcVar5 = *(char **)(pcStack_58 + 0xc); pcVar5 != (char *)0x0;
              pcVar5 = *(char **)(pcVar5 + 0xc)) {
            pcStack_58 = pcVar5;
          }
        }
      }
    }
    if (*(uint *)(iVar2 + -4) <= *(uint *)(pcStack_58 + 0x10)) {
      uStack_54 = 0;
      goto LAB_002ae97c;
    }
  }
LAB_002ae964:
  sub_main_00561064(apcStack_a0, 0, 0, 0);
  pcStack_58 = apcStack_a0[0];
  uStack_54 = 1;
LAB_002ae97c:
  pcVar5 = pcStack_58;
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_74);
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev(&uStack_90);
  sub_main_0018B934(pcVar5 + 0x14,uStack_28, 0, 0);
  sub_main_0017EA10(param_1 + 0x3c, 0);
  return;
}

