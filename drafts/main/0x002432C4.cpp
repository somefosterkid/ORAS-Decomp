//@flags: O2
//! 0x002432C4 sub_main_002432C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_004ACCE8(...);
extern int data_0066AB78;
extern int data_005DAC48;
static undefined4 sub_main_002432C4_body(u8 *param_1, uint *param_2, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_20 [4];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar1);
  iVar3 = k0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar4 = k0;
  if (iVar2 != 0 && iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  sub_main_001736A0(auStack_20,iVar4 + 0x58);
  iVar3 = sub_main_004ACCE8(param_1);
  if (iVar3 == 0) {
    iVar4 = *(int *)(param_1 + 0x70);
    iVar3 = iVar4;
    iVar2 = *(int *)(iVar4 + 4);
    while (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x10) < *param_2) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = iVar2;
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    if ((iVar3 != iVar4) && (*(uint *)(iVar3 + 0x10) <= *param_2)) {
      iVar4 = iVar3;
    }
    if (iVar4 == *(int *)(param_1 + 0x70)) goto LAB_00243194;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x48);
    iVar3 = iVar4;
    iVar2 = *(int *)(iVar4 + 4);
    while (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x10) < *param_2) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = iVar2;
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    if ((iVar3 == iVar4) || (*param_2 < *(uint *)(iVar3 + 0x10))) {
      iVar3 = iVar4;
    }
    if (iVar3 == iVar4) {
LAB_00243194:
      uVar1 = k0;
      goto LAB_00243198;
    }
  }
  uVar1 = 1;
LAB_00243198:
  auStack_20[0] = data_005DAC48;
  sub_main_0017363C(auStack_20);
  return uVar1;
}

extern "C" undefined4 sub_main_002432C4(u8 *param_1,uint *param_2) {
    return sub_main_002432C4_body(param_1, param_2, 0);
}

