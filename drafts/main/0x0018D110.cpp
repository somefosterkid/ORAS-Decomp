//! 0x0018D110 sub_main_0018D110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017F3C8(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" void sub_main_0018F868(...);
extern "C" int sub_main_00191134(...);
static char * sub_main_0018D110_body(u8 *param_1, undefined4 param_2, s32 k0) {
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char *pcStack_4c;
  char *pcStack_48;
  undefined1 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  uVar2 = sub_main_0017F3C8(auStack_30);
  iVar3 = sub_main_0018BEE4(auStack_40,param_2);
  iVar4 = sub_main_0018BEE4(iVar3 + 8,uVar2);
  iVar4 = iVar4 + -8;
  iVar3 = k0;
  pcVar1 = *(char **)(param_1 + 0x10);
  pcVar5 = *(char **)(*(char **)(param_1 + 0x10) + 4);
  while (pcVar5 != (char *)0x0) {
    iVar3 = sub_main_00191134(iVar4,pcVar5 + 0x10);
    pcVar1 = pcVar5;
    if (iVar3 == 0) {
      pcVar5 = *(char **)(pcVar5 + 0xc);
    }
    else {
      pcVar5 = *(char **)(pcVar5 + 8);
    }
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    pcVar5 = pcVar1;
    if (iVar3 != 0) {
      if (pcVar1 == *(char **)(*(int *)(param_1 + 0x10) + 8)) {
        sub_main_0018F868(&pcStack_4c,param_1,0,pcVar1,iVar4);
        pcStack_48 = pcStack_4c;
        uStack_44 = k0;
        goto LAB_0018d318;
      }
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcVar5 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcVar5 = *(char **)(pcVar1 + 8);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = *(char **)(pcVar1 + 4);
          pcVar6 = pcVar5;
          if (pcVar1 == *(char **)(pcVar5 + 8)) {
            do {
              pcVar5 = *(char **)(pcVar6 + 4);
              bVar7 = pcVar6 == *(char **)(pcVar5 + 8);
              pcVar6 = pcVar5;
            } while (bVar7);
          }
        }
        else {
          for (pcVar6 = *(char **)(pcVar5 + 0xc); pcVar6 != (char *)0x0;
              pcVar6 = *(char **)(pcVar6 + 0xc)) {
            pcVar5 = pcVar6;
          }
        }
      }
    }
    iVar3 = sub_main_00191134(pcVar5 + 0x10,iVar4);
    if (iVar3 == 0) {
      uStack_44 = 0;
      pcStack_48 = pcVar5;
      goto LAB_0018d318;
    }
  }
  sub_main_0018F868(&pcStack_4c,param_1,0,pcVar1,iVar4);
  pcStack_48 = pcStack_4c;
  uStack_44 = k0;
LAB_0018d318:
  pcVar1 = pcStack_48;
  iVar3 = sub_main_0018627C(auStack_38);
  sub_main_0018627C(iVar3 + -8);
  sub_main_0018627C(auStack_30);
  return pcVar1 + 0x18;
}

extern "C" char * sub_main_0018D110(u8 *param_1,undefined4 param_2) {
    return sub_main_0018D110_body(param_1, param_2, 1);
}

