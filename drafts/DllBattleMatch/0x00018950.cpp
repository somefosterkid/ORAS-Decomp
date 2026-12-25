//@flags: fpreg
//! DllBattleMatch:0x00018950 sub_DllBattleMatch_00018950
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_0000068C(...);
extern "C" int sub_DllBattleMatch_00000694(...);
extern "C" int sub_DllBattleMatch_0000069C(...);
extern "C" int sub_DllBattleMatch_000006A4(...);
extern "C" undefined4 sub_DllBattleMatch_00018950(u8 *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = *(int *)(param_1 + 0x18) != 0;
  iVar1 = 0;
  if (bVar2) {
    iVar1 = *(int *)(param_1 + 100);
  }
  if (bVar2 && iVar1 != 0) {
    iVar1 = sub_DllBattleMatch_0000068C();
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000694(*(u32 *)((u8 *)param_1 + 0x64));
      return 0;
    }
    sub_DllBattleMatch_0000069C(*(undefined4 *)(param_1 + 100));
    sub_DllBattleMatch_000006A4(*(undefined4 *)(param_1 + 100));
    if (*(int **)(param_1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 100) + 0x10))(*(int **)(param_1 + 100));
      *(undefined4 *)(param_1 + 100) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xc4) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xc4) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xa8));
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xc5) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xc5) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xb4));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xd0) = 0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
  return 1;
}

