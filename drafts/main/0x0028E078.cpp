//@flags: fpreg
//! 0x0028E078 sub_main_0028E078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00238F30(...);
extern "C" undefined4 sub_main_0028E86C(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B1534(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" void sub_main_00559680(...);
extern undefined4 data_0028E324;
extern int data_0028E328;
extern int data_0028E32C;
extern "C" undefined4 sub_main_0028E078(u8 *param_1,uint *param_2)
{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  bool bVar11;
  uint *apuStack_78 [3];
  undefined1 auStack_6c [4];
  int iStack_68;
  uint uStack_30;
  undefined4 uStack_2c;
  
  iVar8 = *(int *)(param_1 + 0x14);
  iVar10 = iVar8;
  if (*(int *)(iVar8 + 4) != 0) {
    iVar4 = *(int *)(iVar8 + 4);
    do {
      if (*(uint *)(iVar4 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar4 + 8);
        iVar10 = iVar4;
      }
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar10 != iVar8) && (*(uint *)(iVar10 + 0x10) <= *param_2)) {
    iVar8 = iVar10;
  }
  if (iVar8 != *(int *)(param_1 + 0x14)) {
    return *(undefined4 *)(iVar8 + 0x14);
  }
  iVar10 = 0;
  sub_main_0053B058(apuStack_78);
  uVar6 = data_0028E324;
  while (iStack_68 != 0) {
    iVar8 = sub_main_004ACA78();
    iVar4 = sub_main_004B1534();
    if ((iVar4 == 0) &&
       (uVar2 = *(ushort *)(iVar8 + 0x98) & 0xff, (uVar2 == 1 || uVar2 == 2) || uVar2 == 3)) {
      iVar8 = sub_main_004ACA78(apuStack_78);
      uVar5 = *(uint *)(iVar8 + 0x58);
      if ((uVar5 & 0x3fffff) == 0) {
        sub_main_001788F4(data_0028E328,0xd8,uVar6,0);
        uVar5 = 0;
      }
      if (uVar5 != *param_2) {
        iVar10 = iVar10 + 1;
      }
    }
    sub_main_00238F30(apuStack_78,0);
  }
  sub_main_0053B0D0(apuStack_78);
  iVar4 = sub_main_0018490C(0x48);
  iVar8 = data_0028E32C;
  uVar6 = 0;
  if (iVar4 != 0) {
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      iVar8 = iVar8 + 0x10;
    }
    else {
      iVar8 = *(int *)(iVar8 + 8) + iVar3 * 0xd8;
    }
    uVar6 = sub_main_0028E86C(iVar4,*(int *)(iVar8 + 0x74) + 0x812,iVar10);
  }
  uStack_30 = *param_2;
  apuStack_78[0] = &uStack_30;
  pcVar9 = *(char **)(param_1 + 0x14);
  bVar11 = true;
  pcVar1 = pcVar9;
  pcVar7 = *(char **)(pcVar9 + 4);
  while (pcVar7 != (char *)0x0) {
    bVar11 = uStack_30 < *(uint *)(pcVar7 + 0x10);
    pcVar1 = pcVar7;
    if (bVar11) {
      pcVar7 = *(char **)(pcVar7 + 8);
    }
    else {
      pcVar7 = *(char **)(pcVar7 + 0xc);
    }
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    pcVar7 = pcVar1;
    if (bVar11) {
      if (pcVar1 == *(char **)(pcVar9 + 8)) goto LAB_0028e06c;
      if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
        pcVar7 = *(char **)(pcVar1 + 0xc);
      }
      else {
        if ((pcVar7 = *(char **)(pcVar1 + 8)) == (char *)0x0) {
          pcVar7 = *(char **)(pcVar1 + 4);
          pcVar9 = pcVar7;
          if (pcVar1 == *(char **)(pcVar7 + 8)) {
            do {
              pcVar7 = *(char **)(pcVar9 + 4);
              bVar11 = pcVar9 == *(char **)(pcVar7 + 8);
              pcVar9 = pcVar7;
            } while (bVar11);
          }
        }
        else {
          for (pcVar1 = *(char **)(pcVar7 + 0xc); pcVar1 != (char *)0x0;
              pcVar1 = *(char **)(pcVar1 + 0xc)) {
            pcVar7 = pcVar1;
          }
        }
      }
    }
    if (uStack_30 <= *(uint *)(pcVar7 + 0x10)) {
      return uVar6;
    }
  }
LAB_0028e06c:
  uStack_2c = uVar6;
  sub_main_00559680(auStack_6c);
  return uVar6;
}

