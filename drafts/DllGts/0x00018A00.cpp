//! DllGts:0x00018A00 sub_DllGts_00018A00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(u8 *, int);
extern "C" int sub_DllGts_000003DC(int, int, int, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(...);
extern "C" int sub_DllGts_000007B4(int, int, int);
extern "C" undefined4 sub_DllGts_000008AC(u8 *);
extern "C" int sub_DllGts_000008B4(...);
extern "C" int sub_DllGts_000008BC(int, int, int);
extern u8 data_DllGts_0001D558[];
extern u8 data_DllGts_0001D564[];
extern int data_0001D558;
extern "C" undefined4 sub_DllGts_00018A00(u8 *param_1,undefined4 param_2)
{
  u8 *param_1_c = param_1;
  u8 *param_1_c_s = param_1_c;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = 0x60004U;
  uVar3 = 0x1C3U;
  if (*(int *)(param_1_c + 0x90) == 0) {
    return 1;
  }
  iVar1 = *(int *)(param_1_c + 0x98);
  if (iVar1 == 0) {
    iVar1 = sub_DllGts_000007B4(param_2,0x20,0);
    if (iVar1 != 0) goto LAB_00018d3c;
    iVar1 = sub_DllGts_000008BC(param_2,4,0);
    if (iVar1 == 0) {
      iVar1 = sub_DllGts_000008BC(param_2,8,0);
      if (iVar1 == 0) {
        iVar1 = sub_DllGts_000007B4(param_2,0x10,0);
        if (iVar1 == 0) {
          return 1;
        }
        uVar3 = sub_DllGts_000008AC(param_1_c);
        sub_DllGts_000008B4(uVar3,*(undefined4 *)(((int)data_DllGts_0001D564) + *(int *)(param_1_c + 0xb8) * 4));
        return 0;
      }
      iVar5 = *(int *)(param_1_c + 0xb8);
      iVar1 = iVar5 + 1;
      *(int *)(param_1_c + 0xb8) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1_c + 0xb8) = 0;
      }
      else {
        if (3 < iVar1) {
          iVar1 = 3;
        }
        *(int *)(param_1_c + 0xb8) = iVar1;
      }
      iVar1 = ((int)data_DllGts_0001D564);
      iVar4 = *(int *)(param_1_c + 0xb8);
      sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
      uVar3 = sub_DllGts_000002A4(param_1_c,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1_c + 200),uVar3,*(undefined4 *)(iVar1 + iVar4 * 4), *(u32 *)((u8 *)param_1_c + 0xC8));
      if (*(int *)(param_1_c + 0xb8) == iVar5) {
        return 0;
      }
    }
    else {
      iVar5 = *(int *)(param_1_c + 0xb8);
      iVar1 = iVar5 + -1;
      *(int *)(param_1_c + 0xb8) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1_c + 0xb8) = 0;
      }
      else {
        if (3 < iVar1) {
          iVar1 = 3;
        }
        *(int *)(param_1_c + 0xb8) = iVar1;
      }
      iVar1 = ((int)data_DllGts_0001D564);
      iVar4 = *(int *)(param_1_c + 0xb8);
      sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
      uVar3 = sub_DllGts_000002A4(param_1_c,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1_c + 200),uVar3,*(undefined4 *)(iVar1 + iVar4 * 4), *(u32 *)((u8 *)param_1_c + 0xC8));
      if (*(int *)(param_1_c + 0xb8) == iVar5) {
        return 0;
      }
    }
  }
  else if (iVar1 == 1) {
    iVar1 = sub_DllGts_000007B4(param_2,0x20,0);
    if (iVar1 != 0) goto LAB_00018d3c;
    iVar1 = sub_DllGts_000008BC(param_2,4,0);
    if (iVar1 == 0) {
      iVar1 = sub_DllGts_000008BC(param_2,8,0);
      if (iVar1 == 0) {
        iVar1 = sub_DllGts_000007B4(param_2,0x10,0);
        if (iVar1 == 0) {
          return 1;
        }
        uVar3 = sub_DllGts_000008AC(param_1_c);
        sub_DllGts_000008B4(uVar3,*(undefined4 *)(((int)data_DllGts_0001D558) + *(int *)(param_1_c + 0xc0) * 4));
        return 0;
      }
      iVar5 = *(int *)(param_1_c + 0xc0);
      iVar1 = iVar5 + 1;
      *(int *)(param_1_c + 0xc0) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1_c + 0xc0) = 0;
      }
      else {
        if (2 < iVar1) {
          iVar1 = 2;
        }
        *(int *)(param_1_c + 0xc0) = iVar1;
      }
      iVar1 = ((int)data_DllGts_0001D558);
      iVar4 = *(int *)(param_1_c + 0xc0);
      sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
      uVar3 = sub_DllGts_000002A4(param_1_c,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1_c + 200),uVar3,*(undefined4 *)(iVar1 + iVar4 * 4), *(u32 *)((u8 *)param_1_c + 0xC8));
      if (*(int *)(param_1_c + 0xc0) == iVar5) {
        return 0;
      }
    }
    else {
      iVar5 = *(int *)(param_1_c + 0xc0);
      iVar1 = iVar5 + -1;
      *(int *)(param_1_c + 0xc0) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1_c + 0xc0) = 0;
      }
      else {
        if (2 < iVar1) {
          iVar1 = 2;
        }
        *(int *)(param_1_c + 0xc0) = iVar1;
      }
      iVar1 = ((int)data_DllGts_0001D558);
      iVar4 = *(int *)(param_1_c + 0xc0);
      sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
      uVar3 = sub_DllGts_000002A4(param_1_c,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1_c + 200),uVar3,*(undefined4 *)(iVar1 + iVar4 * 4), *(u32 *)((u8 *)param_1_c + 0xC8));
      if (*(int *)(param_1_c + 0xc0) == iVar5) {
        return 0;
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return 1;
    }
    iVar1 = sub_DllGts_000007B4(param_2,0x20,0);
    if (iVar1 != 0) {
LAB_00018d3c:
      uVar2 = sub_DllGts_000008AC(param_1_c);
      sub_DllGts_000008B4(uVar2,uVar3);
      return 0;
    }
    iVar1 = sub_DllGts_000008BC(param_2,4,0);
    if (iVar1 == 0) {
      iVar1 = sub_DllGts_000008BC(param_2,8,0);
      if (iVar1 == 0) {
        iVar1 = sub_DllGts_000007B4(param_2,0x10,0);
        if (iVar1 == 0) {
          return 1;
        }
        uVar3 = sub_DllGts_000008AC(param_1_c);
        sub_DllGts_000008B4(uVar3,*(undefined4 *)(data_0001D558 + *(int *)(param_1_c + 0xc4) * 4));
        return 0;
      }
      iVar5 = *(int *)(param_1_c + 0xc4);
      iVar1 = iVar5 + 1;
      *(int *)(param_1_c + 0xc4) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1_c + 0xc4) = 0;
      }
      else {
        if (3 < iVar1) {
          iVar1 = 3;
        }
        *(int *)(param_1_c + 0xc4) = iVar1;
      }
      iVar4 = *(int *)(param_1_c + 0xc4);
      iVar1 = data_0001D558;
      sub_DllGts_0000070C(*(undefined4 *)(param_1_c + 200),1);
      uVar3 = sub_DllGts_000002A4(param_1_c_s,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1_c_s + 200),uVar3,*(undefined4 *)(iVar1 + iVar4 * 4), *(u32 *)((u8 *)param_1_c_s + 0xC8));
      if (*(int *)(param_1_c_s + 0xc4) == iVar5) {
        return 0;
      }
    }
    else {
      iVar5 = *(int *)(param_1_c_s + 0xc4);
      iVar1 = iVar5 + -1;
      *(int *)(param_1_c_s + 0xc4) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1_c_s + 0xc4) = 0;
      }
      else {
        if (3 < iVar1) {
          iVar1 = 3;
        }
        *(int *)(param_1_c_s + 0xc4) = iVar1;
      }
      iVar1 = data_0001D558;
      iVar4 = *(int *)(param_1_c_s + 0xc4);
      sub_DllGts_0000070C(*(undefined4 *)(param_1_c_s + 200),1);
      uVar3 = sub_DllGts_000002A4(param_1_c_s,1);
      sub_DllGts_00000734(*(undefined4 *)(param_1_c_s + 200),uVar3,*(undefined4 *)(iVar1 + iVar4 * 4), *(u32 *)((u8 *)param_1_c_s + 0xC8));
      if (*(int *)(param_1_c_s + 0xc4) == iVar5) {
        return 0;
      }
    }
  }
  sub_DllGts_000003DC(uVar2,0,0xffffffff, 0);
  return 0;
}

