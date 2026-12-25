//! 0x0050DFD4 sub_main_0050DFD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0050DFD4(u8 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x80) < 0) {
    return 0x2718;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 8) + *(int *)(param_1 + 0x80) * 0x34;
  if (iVar5 == 0) {
    return 0x2712;
  }
  if (((*(byte *)(iVar5 + 0x26) & 0x80) != 0) && (*(int *)(iVar5 + 0x18) == 0)) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x2000;
    return 0x2712;
  }
  if ((param_3 & 0x80) != 0) {
    param_3 = *(uint *)(param_1 + (param_3 & 0xf) * 4 + 0x38);
  }
  if ((param_4 & 0x80) != 0) {
    param_4 = *(uint *)(param_1 + (param_4 & 0xf) * 4 + 0x38);
  }
  if ((param_5 & 0x80) != 0) {
    param_5 = *(uint *)(param_1 + (param_5 & 0xf) * 4 + 0x38);
  }
  uVar4 = param_2 & 3;
  if ((param_2 & 4) == 0) {
    if (*(uint *)(iVar5 + 0x20) == param_3) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    uVar3 = param_5 & 0xffffff3f & (uint)*(byte *)(iVar5 + 0x24);
    uVar2 = uVar2 | (*(byte *)(iVar5 + 0x24) & 0xc0) != uVar4 * 0x40;
joined_r0x0050ded8:
    if (uVar3 == param_4) {
      uVar3 = 0;
    }
    else {
      uVar3 = 4;
    }
  }
  else {
    if ((param_2 & 3) != 0) {
      if (uVar4 != 1) {
        if (uVar4 == 2) {
          uVar3 = (uint)(*(uint *)(iVar5 + 0x20) != param_3) |
                  ~(uint)(*(byte *)(iVar5 + 0x24) >> 1) & 1;
        }
        goto LAB_0050df70;
      }
      if (*(uint *)(iVar5 + 0x20) == param_3) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
      uVar3 = param_5 & 0xffffff3f & (uint)*(byte *)(iVar5 + 0x24);
      uVar2 = uVar2 | (*(byte *)(iVar5 + 0x24) & 0xc0) != 0x80;
      goto joined_r0x0050ded8;
    }
    uVar2 = (uint)((*(byte *)(iVar5 + 0x24) & 0xc0) != param_3);
    uVar3 = 0;
    if ((1 << (*(uint *)(iVar5 + 0x20) & 0xff) & ~param_4) != 0) {
      uVar3 = 2;
    }
  }
  uVar3 = uVar3 | uVar2;
LAB_0050df70:
  if ((param_2 & 8) != 0) {
    *(uint *)(param_1 + 0x38) = uVar3;
    return 0;
  }
  if (uVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x2711;
  }
  return uVar1;
}

