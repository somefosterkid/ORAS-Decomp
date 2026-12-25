//! 0x002643E8 sub_main_002643E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001003E8(...);
extern "C" int sub_main_00102E30(...);
extern "C" int sub_main_00179A00(...);
extern "C" undefined4 sub_main_0017F3C8(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0018BEE4(...);
extern "C" void sub_main_0018F868(...);
extern "C" int sub_main_00191134(...);
extern "C" undefined4 sub_main_002643E8(int param_1,int param_2,int param_3)
{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcStack_5c;
  char *pcStack_58;
  undefined1 uStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar3 = param_1;
  if (param_2 != 0) {
    iVar3 = param_3;
  }
  if ((((param_2 == 0 || iVar3 == 0) ||
       (iStack_30 = param_1, iStack_2c = param_2, iStack_28 = param_3,
       uVar2 = sub_main_001003E8(param_2), 0x7f < uVar2)) ||
      (uVar2 = sub_main_001003E8(iStack_28), 0x7f < uVar2)) ||
     ((iVar3 = sub_main_00102E30(param_2,0x3d), iVar3 != 0 ||
      (iVar3 = sub_main_00102E30(iStack_28,0x7c), iVar3 != 0)))) {
    return 0;
  }
  uVar4 = sub_main_00186220(auStack_40,param_2);
  uVar5 = sub_main_0017F3C8(auStack_38);
  iVar3 = sub_main_0018BEE4(auStack_50,uVar4);
  iVar6 = sub_main_0018BEE4(iVar3 + 8,uVar5);
  iVar6 = iVar6 + -8;
  { int sb0 = param_1 + 0x10; iVar3 = 1;
  pcVar1 = *(char **)(sb0 + 0x0);
  pcVar7 = *(char **)(*(char **)(sb0 + 0x0) + 4); }
  while (pcVar7 != (char *)0x0) {
    iVar3 = sub_main_00191134(iVar6,pcVar7 + 0x10);
    pcVar1 = pcVar7;
    if (!(iVar3 == 0)) {
      pcVar7 = *(char **)(pcVar7 + 8);
    }
    else {
      pcVar7 = *(char **)(pcVar7 + 0xc);
    }
  }
  { int sb0 = param_1 + 0x3C; if (*(char *)(sb0 + 0x18) == '\0') {
    pcVar7 = pcVar1;
    if (iVar3 != 0) {
      if (pcVar1 == *(char **)(*(int *)(sb0 + 0x10) + 8)) {
        sub_main_0018F868(&pcStack_5c,param_1 + 0x3c,0,pcVar1,iVar6);
        pcStack_58 = pcStack_5c;
        uStack_54 = 1;
        goto LAB_002643f8;
      }
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcVar7 = *(char **)(pcVar1 + 0xc);
      }
      else {
        pcVar7 = *(char **)(pcVar1 + 8);
        if (!(pcVar7 == (char *)0x0)) {
          for (pcVar8 = *(char **)(pcVar7 + 0xc); pcVar8 != (char *)0x0;
              pcVar8 = *(char **)(pcVar8 + 0xc)) {
            pcVar7 = pcVar8;
          }
        }
        else {
          pcVar7 = *(char **)(pcVar1 + 4);
          pcVar8 = pcVar7;
          if (pcVar1 == *(char **)(pcVar7 + 8)) {
            do {
              pcVar7 = *(char **)(pcVar8 + 4);
              bVar9 = pcVar8 == *(char **)(pcVar7 + 8);
              pcVar8 = pcVar7;
            } while (bVar9);
          }
        }
      }
    }
    iVar3 = sub_main_00191134(pcVar7 + 0x10,iVar6);
    if (iVar3 == 0) {
      uStack_54 = 0;
      pcStack_58 = pcVar7;
      goto LAB_002643f8;
    }
  } }
  sub_main_0018F868(&pcStack_5c,param_1 + 0x3c,0,pcVar1,iVar6);
  pcStack_58 = pcStack_5c;
  uStack_54 = 1;
LAB_002643f8:
  pcVar1 = pcStack_58;
  iVar3 = sub_main_0018627C(auStack_48);
  sub_main_0018627C(iVar3 + -8);
  sub_main_0018627C(auStack_38);
  sub_main_00179A00(pcVar1 + 0x18,iStack_28);
  sub_main_0018627C(auStack_40);
  return 1;
}

