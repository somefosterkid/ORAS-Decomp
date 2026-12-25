//! DllBattleMatch:0x00012B68 sub_DllBattleMatch_00012B68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006AC(...);
extern "C" int sub_DllBattleMatch_000006B4(...);
extern "C" undefined4 sub_DllBattleMatch_000006CC(...);
extern "C" int sub_DllBattleMatch_000007DC(...);
extern "C" void sub_DllBattleMatch_0000EC38(int param_1,undefined4 param_2);
extern "C" undefined4 sub_DllBattleMatch_00012B68(int param_1)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1_c + 0x14);
  if (*(char *)(iVar2 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xb4));
  }
  *(undefined1 *)(iVar2 + 0xc5) = 1;
  iVar2 = *(int *)(param_1_c + 0x14);
  if (*(char *)(iVar2 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xac));
  }
  *(undefined1 *)(iVar2 + 0xc4) = 1;
  *(int *)(*(int *)(iVar2 + 0xac) + 0x88) = param_1_c + 0x54;
  uVar1 = sub_DllBattleMatch_000006AC(*(undefined4 *)(iVar2 + 0xac));
  sub_DllBattleMatch_000006B4(uVar1,0);
  uVar1 = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0xac);
  *(undefined4 *)(param_1_c + 0x5c) = uVar1;
  const int &k15 = 0x15;
  *(undefined4 *)(param_1_c + 0x60) = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0xb4);
  sub_DllBattleMatch_0000EC38(uVar1,k15);
  iVar2 = *(int *)(param_1_c + 0x14);
  *(undefined1 *)(iVar2 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc),1);
  if (*(int *)(param_1_c + 0x18) != 0) {
    uVar1 = sub_DllBattleMatch_000006CC();
    *(undefined4 *)(param_1_c + 0x68) = uVar1;
  }
  sub_DllBattleMatch_000007DC(param_1_c + 0x40);
  return 1;
}

