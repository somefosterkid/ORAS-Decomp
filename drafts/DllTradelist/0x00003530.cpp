//@flags: O1
//! DllTradelist:0x00003530 sub_DllTradelist_00003530
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000248(...);
extern "C" int sub_DllTradelist_00000280(...);
extern "C" undefined4 sub_DllTradelist_000002C0(...);
extern "C" int sub_DllTradelist_000002C8(...);
extern "C" int sub_DllTradelist_000002D0(...);
extern "C" int sub_DllTradelist_000002D8(...);
extern "C" int sub_DllTradelist_000002E0(...);
extern "C" void sub_DllTradelist_00007608(int param_1, int param_2, s32);
extern "C" int sub_DllTradelist_00007680(...);
extern "C" undefined4 sub_DllTradelist_00003530(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_20[3];
  
  piVar3 = (int *)(param_1 + 0x2730);
  iVar2 = *piVar3;
  sub_DllTradelist_00007608(iVar2,1, 0);
  sub_DllTradelist_00000248(iVar2,1,0x14e,0x1b);
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  auStack_20[2] = 0;
  sub_DllTradelist_000002D0(iVar2,1,0x254,auStack_20);
  sub_DllTradelist_000002D8(*(undefined4 *)(iVar2 + 0x12e4),1);
  *(undefined4 *)(iVar2 + 0xf0) = 0;
  uVar1 = sub_DllTradelist_000002C0(iVar2,1);
  sub_DllTradelist_000002C8
            (*(undefined4 *)(iVar2 + 0x12e4),uVar1,
             *(undefined4 *)(*(int *)(iVar2 + 0xf0) * 0x14 + 0xc748), *(undefined4 *)(iVar2 + 0x12e4));
  sub_DllTradelist_000002E0(*(undefined4 *)(iVar2 + 0x10),1);
  *(undefined1 *)(*piVar3 + 0x12d4) = 0;
  sub_DllTradelist_00000280(*piVar3,1);
  sub_DllTradelist_00007680(*piVar3,7,1);
  return 0x17;
}

