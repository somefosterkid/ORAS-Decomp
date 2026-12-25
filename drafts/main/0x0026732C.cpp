//! 0x0026732C sub_main_0026732C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" int sub_main_00184910(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0018BEA0(...);
extern "C" int sub_main_002423A4(...);
extern "C" ushort * sub_main_002B30B4(...);
extern "C" void sub_main_00563694(...);
extern u8 data_0059DD50[];
extern u8 data_0059DD64[];
static int sub_main_0026732C_body(u8 *param_1, uint param_2, s32 k0) {
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  uint *puStack_48;
  char *pcStack_44;
  char *pcStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_38 [8];
  uint auStack_30 [3];
  u8 *iStack_24;
  uint uStack_20;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar3 = iVar5;
  iVar2 = *(int *)(iVar5 + 4);
  while (iVar2 != 0) {
    if (!(*(uint *)(iVar2 + 0x10) < param_2)) {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
  }
  if ((iVar3 == iVar5) || (param_2 < *(uint *)(iVar3 + 0x10))) {
    iVar3 = iVar5;
  }
  if (iVar3 != *(int *)(param_1 + 0x1c)) {
    return *(int *)(iVar3 + 0x14);
  }
  iStack_24 = param_1;
  uStack_20 = param_2;
  sub_main_0017F3C8(auStack_38);
  sub_main_0018BEA0(auStack_38,((int *)"%"),*(undefined4 *)(param_1 + 8),uStack_20);
  iVar3 = sub_main_00184910(0x4c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    sub_main_002B30B4(&puStack_48,auStack_38,((int)data_0059DD64));
    iVar3 = sub_main_002423A4(iVar3 + 4,&puStack_48);
    sub_main_0018627C(&puStack_48);
    sub_main_002B30B4(&pcStack_40,auStack_38,((int)data_0059DD50));
    iVar3 = sub_main_002423A4(iVar3 + 0x24,&pcStack_40);
    iVar3 = iVar3 + -0x28;
    sub_main_0018627C(&pcStack_40);
  }
  auStack_30[0] = uStack_20;
  auStack_30[1] = k0;
  pcVar6 = *(char **)(param_1 + 0x1c);
  bVar7 = true;
  pcVar1 = pcVar6;
  pcVar4 = *(char **)(pcVar6 + 4);
  while (pcVar4 != (char *)0x0) {
    bVar7 = uStack_20 < *(uint *)(pcVar4 + 0x10);
    pcVar1 = pcVar4;
    if (bVar7) {
      pcVar4 = *(char **)(pcVar4 + 8);
    }
    else {
      pcVar4 = *(char **)(pcVar4 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x24) == '\0') {
    pcStack_40 = pcVar1;
    if (bVar7) {
      if (pcVar1 == *(char **)(pcVar6 + 8)) goto LAB_00267344;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcStack_40 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcStack_40 = *(char **)(pcVar1 + 8);
        if (pcStack_40 == (char *)0x0) {
          pcStack_40 = *(char **)(pcVar1 + 4);
          pcVar4 = pcStack_40;
          if (pcVar1 == *(char **)(pcStack_40 + 8)) {
            do {
              pcStack_40 = *(char **)(pcVar4 + 4);
              bVar7 = pcVar4 == *(char **)(pcStack_40 + 8);
              pcVar4 = pcStack_40;
            } while (bVar7);
          }
        }
        else {
          for (pcVar1 = *(char **)(pcStack_40 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcStack_40 = pcVar1;
          }
        }
      }
    }
    if (uStack_20 <= *(uint *)(pcStack_40 + 0x10)) {
      uStack_3c = 0;
      goto LAB_0026735c;
    }
  }
LAB_00267344:
  puStack_48 = auStack_30;
  sub_main_00563694(&pcStack_44);
  pcStack_40 = pcStack_44;
  uStack_3c = 1;
LAB_0026735c:
  *(int *)(pcStack_40 + 0x14) = iVar3;
  sub_main_0018627C(auStack_38);
  return iVar3;
}

extern "C" int sub_main_0026732C(u8 *param_1,uint param_2) {
    return sub_main_0026732C_body(param_1, param_2, 0);
}

