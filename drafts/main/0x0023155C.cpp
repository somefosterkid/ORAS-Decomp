//@flags: fpreg
//! 0x0023155C sub_main_0023155C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017D6A0(u8 *, u8 *);
extern "C" int sub_main_0052B888(...);
extern "C" undefined4 sub_main_0023155C(undefined4 param_1,u8 *param_2,u8 *param_3,int *param_4)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ushort auStack_20 [2];
  undefined2 auStack_1c [2];
  
  iVar4 = *(int *)(param_2 + 0xc);
  if (*(int *)(*(int *)(param_2 + 8) + 0x10) <= iVar4) {
    return 0;
  }
  iVar2 = sub_main_0017D6A0(param_2,param_3 + 0x25);
  if (((iVar2 == 0) || (iVar2 = sub_main_0017D6A0(param_2,param_3 + 0x26), iVar2 == 0)) ||
     (iVar2 = sub_main_0052B888(param_2,param_3 + 0x3c), iVar2 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if ((uVar3 = iVar2 + 1) <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
    *(uint *)(param_2 + 0xc) = uVar3;
    uVar3 = iVar2 + 5;
    if (uVar3 <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
      *(uint *)(param_2 + 0xc) = uVar3;
      auStack_1c[0] = 0;
      iVar2 = sub_main_0052B888(param_2,auStack_1c);
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined2 *)(param_3 + 0x44) = auStack_1c[0];
      uVar1 = *(ushort *)(param_3 + 0x3c);
      bVar5 = (uVar1 & 0xf) == 0;
      if (!bVar5) {
        uVar1 = uVar1 & 0xf;
      }
      if (bVar5 || uVar1 == 1) {
        uVar3 = *(int *)(param_2 + 0xc) + 4;
        if (*(uint *)(*(int *)(param_2 + 8) + 0x10) < uVar3) {
          return 0;
        }
        *(uint *)(param_2 + 0xc) = uVar3;
      }
      if ((*(ushort *)(param_3 + 0x3c) & 0xf) == 2) {
        uVar3 = *(int *)(param_2 + 0xc) + 1;
        if (*(uint *)(*(int *)(param_2 + 8) + 0x10) < uVar3) {
          return 0;
        }
        *(uint *)(param_2 + 0xc) = uVar3;
      }
      auStack_20[0] = 0;
      if (!((*(ushort *)(param_3 + 0x3c) & 0x80) == 0)) {
        iVar2 = sub_main_0052B888(param_2,auStack_20);
        if (iVar2 == 0) {
          return 0;
        }
        iVar4 = ((*(int *)(param_2 + 0xc) + (uint)auStack_20[0]) - iVar4) + 1;
      } else {
        iVar4 = *(int *)(*(int *)(param_2 + 8) + 0x10);
        auStack_20[0] = ((short)iVar4 - (short)*(undefined4 *)(param_2 + 0xc)) - 1;
      }
      if (*(byte *)(param_3 + 0x25) >> 4 < 0xc) {
        uVar3 = auStack_20[0] + 1 + *(int *)(param_2 + 0xc);
        if (uVar3 <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
          *(uint *)(param_2 + 0xc) = uVar3;
          if (param_4 != (int *)0x0) {
            *param_4 = iVar4;
          }
          return 1;
        }
        return 0;
      }
      return 0;
    }
  }
  return 0;
}

