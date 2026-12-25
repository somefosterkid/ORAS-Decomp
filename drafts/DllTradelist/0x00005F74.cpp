//@flags: O2
//! DllTradelist:0x00005F74 sub_DllTradelist_00005F74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001B0(int, int, int);
extern "C" undefined4 sub_DllTradelist_000002C0(u16, int);
extern "C" undefined4 sub_DllTradelist_000006A8(int, int);
extern "C" int sub_DllTradelist_000006B0(int, int, int);
extern "C" int sub_DllTradelist_000006B8(int, int, int, int);
//! DllTradelist:0x00005F74 sub_DllTradelist_00005F74
extern "C" void sub_DllTradelist_00005F74(s32 unused, u8 *param_1, uint param_2, undefined1 param_4, undefined1 param_5)
{
  u8 *param_1_c = param_1;
  undefined1 param_5_c = param_5;
  undefined4 uVar1;
  u16 a_43 = unused;
  
  s32 iVar2;
  
  uVar1 = sub_DllTradelist_000002C0(a_43,1);
  int k78 = 0xc268;
  uVar1 = sub_DllTradelist_000006A8(uVar1,*(undefined4 *)(param_2 * 4 + k78));
  iVar2 = sub_DllTradelist_000006B0(param_2,0, 0);
  if ((*(byte *)(param_1_c + iVar2 + 0x77c) & 1) == 0) {
    sub_DllTradelist_000006B8(*(undefined4 *)(param_1_c + 0xb54),uVar1,0, 0);
  }
  if (100 <= param_2) {
    sub_DllTradelist_000001B0(0, 0, 0);
    return;
  }
  param_1_c = param_1_c + param_2 * 0x10;
  *(undefined4 *)(param_1_c + 0x144) = uVar1;
  *(undefined1 *)(param_1_c + 0x13e) = param_4;
  *(undefined1 *)(param_1_c + 0x13f) = param_5_c;
  *(int *)(param_1_c + 0x148) = iVar2;
  *(undefined1 *)(param_1_c + 0x140) = 1;
  return;
}

