//@flags: O2
//! DllGts:0x000080FC sub_DllGts_000080FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003B4(...);
extern "C" int sub_DllGts_000003BC(...);
extern "C" int sub_DllGts_0000072C(...);
static undefined4 sub_DllGts_000080FC_body(u8 *param_1, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_20[4];
  
  iVar1 = sub_DllGts_0000072C(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xa8));
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    auStack_20[0] = 0;
    auStack_20[1] = 0;
    auStack_20[2] = 0;
    auStack_20[3] = 0x3f800000;
    sub_DllGts_000003B4(2,auStack_20);
    sub_DllGts_000003BC(2,8);
    uVar2 = 3;
    *(undefined4 *)(param_1 + 0x1c) = k0;
  }
  return uVar2;
}

extern "C" undefined4 sub_DllGts_000080FC(u8 *param_1) {
    return sub_DllGts_000080FC_body(param_1, 23);
}

