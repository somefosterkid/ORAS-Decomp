//! DllBattleMatch:0x0000B7CC sub_DllBattleMatch_0000B7CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" void sub_DllBattleMatch_0000ED14(int param_1,undefined4 param_2);
extern "C" undefined4 sub_DllBattleMatch_0000B7CC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xa8));
  }
  *(undefined1 *)(iVar2 + 0xc4) = 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xa8);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  sub_DllBattleMatch_0000ED14(uVar1,0x15);
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar2 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc),1);
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x29) = 0;
  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  return 1;
}

