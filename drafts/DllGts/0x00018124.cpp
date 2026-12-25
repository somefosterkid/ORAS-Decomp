//@flags: fpreg
//! DllGts:0x00018124 sub_DllGts_00018124
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000007C4(int, int, int);
extern "C" undefined4 sub_DllGts_000007CC(u8 *);
extern "C" int sub_DllGts_000007D4(int, int);
extern "C" int sub_DllGts_0000091C(int, int, int);
extern "C" int sub_DllGts_00000D54(int);
extern "C" int sub_DllGts_00000D5C(...);
extern "C" int sub_DllGts_00000D64(...);
extern "C" int sub_DllGts_00000D6C(...);
extern "C" int sub_DllGts_00000D74(int);
extern "C" void sub_DllGts_00018124(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),2);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x38);
  sub_DllGts_00000D54(*(undefined4 *)(param_1 + 0xa0));
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_00000D5C(uVar2,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x9c) + 8),0xffffffff,1,0);
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_00000D64(uVar2,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x9c) + 8),0);
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_00000D6C(uVar2,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x9c) + 8),0);
  sub_DllGts_00000D74(*(undefined4 *)(param_1 + 0xa0));
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_000007D4(*(undefined4 *)(param_1 + 0x9c),uVar1);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),3);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllGts_0000091C(*(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x58),1);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}

