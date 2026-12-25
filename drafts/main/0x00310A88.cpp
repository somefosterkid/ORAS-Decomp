//@flags: O2
//! 0x00310A88 sub_main_00310A88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0030D1F4(...);
extern "C" void sub_main_0030F9A0(...);
extern "C" int * sub_main_00310BC0(...);
extern "C" void sub_main_00310A88(int param_1)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  undefined4 unaff_lr;
  
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar7 = 0;
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x1c + iVar3);
    }
    iVar5 = *piVar4;
    if (iVar5 == 0x20000009) {
      if (iVar3 != 0) {
        iVar7 = iVar3 + param_1 + 0x1c;
      }
      sub_main_0030F9A0(iVar7);
      return;
    }
    if (0x20000009 <= iVar5) break;
    if (iVar5 == 0x20000002) {
      return;
    }
    if (iVar5 != 0x20000004) {
      return;
    }
    iVar5 = param_1 + 0x1c;
    if (iVar3 != 0) {
      param_1 = iVar3 + iVar5;
    } else {
      param_1 = iVar7;
    }
  }
  if (!(iVar5 == 0x20000011)) {
    if (iVar5 != 0x20000021) {
      return;
    }
    if (iVar3 == 0) {
      puVar1 = (uint *)0x0;
    }
    else {
      puVar1 = (uint *)(param_1 + 0x1c + iVar3);
    }
    puVar2 = puVar1;
    if ((puVar1 != (uint *)0x0) && ((~*puVar1 & 0x20000021) != 0)) {
      puVar2 = (uint *)0x0;
    }
    if (puVar2[0xb] != 0) {
      return;
    }
    puVar2[0xb] = (uint)puVar1;
    if (puVar2[0xe] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)puVar2 + puVar2[0xe] + 0x38;
    }
    if (*(int *)(iVar3 + 0x18) == 0) {
      uVar6 = puVar2[0xc];
      if (puVar2[0xc] == 0) {
        uVar6 = 0x2010000;
      }
      sub_main_0030D1F4(puVar1,iVar3,uVar6);
      return;
    }
  }
  else {
    if (iVar3 == 0) {
      puVar1 = (uint *)0x0;
    }
    else {
      puVar1 = (uint *)(param_1 + 0x1c + iVar3);
    }
    puVar2 = puVar1;
    if ((puVar1 != (uint *)0x0) && ((~*puVar1 & 0x20000011) != 0)) {
      puVar2 = (uint *)0x0;
    }
    if (puVar2[0xb] != 0) {
      return;
    }
    puVar2[0xb] = (uint)puVar1;
    if (puVar2[0xe] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)puVar2 + puVar2[0xe] + 0x38;
    }
    if (*(int *)(iVar3 + 0x18) == 0) {
      sub_main_00310BC0(puVar1,iVar3,puVar2[0xc],0,unaff_lr);
      return;
    }
  }
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  return;
}

