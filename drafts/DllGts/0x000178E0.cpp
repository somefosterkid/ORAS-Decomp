//! DllGts:0x000178E0 sub_DllGts_000178E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(u8 *, int);
extern "C" int sub_DllGts_000003DC(int, int, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" int sub_DllGts_000007B4(int, int, int);
extern "C" undefined4 sub_DllGts_000008AC(u8 *);
extern "C" int sub_DllGts_000008B4(...);
extern "C" int sub_DllGts_000008BC(int, int, int);
extern int data_00017A90;
extern undefined4 data_0001D04C;
extern "C" undefined4 sub_DllGts_000178E0(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = sub_DllGts_000007B4(param_2,0x20,0);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      return 1;
    }
    uVar2 = sub_DllGts_000008AC(param_1);
    sub_DllGts_000008B4(uVar2,0x98);
    return 0;
  }
  iVar3 = sub_DllGts_000008BC(param_2,4,0);
  uVar2 = data_0001D04C;
  iVar1 = data_00017A90;
  if (iVar3 == 0) {
    iVar3 = sub_DllGts_000008BC(param_2,8,0);
    if (iVar3 == 0) {
      iVar3 = sub_DllGts_000007B4(param_2,0x10,0);
      if (iVar3 == 0) {
        return 1;
      }
      uVar2 = sub_DllGts_000008AC(param_1);
      sub_DllGts_000008B4(uVar2,*(undefined4 *)(iVar1 + *(int *)(param_1 + 0x144) * 4));
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x144);
    iVar3 = iVar5 + 1;
    *(int *)(param_1 + 0x144) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    else {
      if (1 < iVar3) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x144) = iVar3;
    }
    iVar3 = *(int *)(param_1 + 0x144);
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0x14c),1);
    uVar4 = sub_DllGts_000002A4(param_1,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1 + 0x14c),uVar4,*(undefined4 *)(iVar1 + iVar3 * 4));
    if (*(int *)(param_1 + 0x144) == iVar5) {
      return 0;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x144);
    iVar3 = iVar5 + -1;
    *(int *)(param_1 + 0x144) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    else {
      if (1 < iVar3) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 0x144) = iVar3;
    }
    iVar3 = *(int *)(param_1 + 0x144);
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0x14c),1);
    uVar4 = sub_DllGts_000002A4(param_1,1);
    sub_DllGts_00000734(*(undefined4 *)(param_1 + 0x14c),uVar4,*(undefined4 *)(iVar1 + iVar3 * 4));
    if (*(int *)(param_1 + 0x144) == iVar5) {
      return 0;
    }
  }
  sub_DllGts_000003DC(uVar2,0,0xffffffff);
  return 0;
}

