//@flags: O2
//! 0x0017A67C sub_main_0017A67C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_0017A898;
extern code * data_0017A89C;
extern "C" void sub_main_0017A67C(s32 unused, int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uStack_6c [18];
  
  if (param_3 == 0) {
    uStack_6c[8] = 400;
  }
  else {
    uStack_6c[8] = 0x140;
  }
  piVar2 = (int *)(param_2 + param_3 * 0x10);
  if (param_4 == 0) {
    iVar5 = *piVar2;
  }
  else {
    iVar5 = piVar2[1];
  }
  iVar1 = piVar2[2];
  if (iVar1 == 0) {
    iVar3 = 0x18;
  }
  else {
    iVar3 = 0;
    switch(iVar1) {
    case 0:
      break;
    case 1:
      iVar3 = 3;
      break;
    case 2:
    case 3:
    case 4:
      iVar3 = 2;
      break;
    }
    iVar3 = iVar3 << 3;
  }
  uStack_6c[6] = (uint)piVar2[3] >> 2;
  uStack_6c[10] = iVar3 << 2;
  switch(iVar1) {
  case 0:
  case 1:
    uStack_6c[1] = uStack_6c[6] * 4 + 3;
    uStack_6c[3] = 3;
    pcVar6 = data_0017A898;
    break;
  case 2:
  case 3:
  case 4:
    uStack_6c[1] = uStack_6c[6] * 4 + 2;
    uStack_6c[3] = 2;
    pcVar6 = data_0017A89C;
    break;
  default:
    goto LAB_0017a890;
  }
  uStack_6c[2] = uStack_6c[6] << 2;
  uStack_6c[4] = 0;
  uStack_6c[0] = 0;
  if ((param_1 != 0) && (uStack_6c[12] = 0, uStack_6c[8] != 0)) {
    uStack_6c[16] = uStack_6c[6] * 8;
    do {
      uVar4 = 0;
      iVar1 = iVar5;
      do {
        (*pcVar6)(param_1,iVar1,uStack_6c[6],uStack_6c);
        uVar4 = uVar4 + 8;
        iVar1 = iVar1 + iVar3;
        param_1 = param_1 + iVar3 * 8;
      } while (uVar4 < 0xf0);
      iVar5 = iVar5 + uStack_6c[16] * 4;
      param_1 = param_1 + uStack_6c[10] * 4;
      uStack_6c[12] = uStack_6c[12] + 8;
    } while (uStack_6c[12] < uStack_6c[8]);
  }
LAB_0017a890:
  return;
}

