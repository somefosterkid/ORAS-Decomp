//! DllBattleMatch:0x00008768 sub_DllBattleMatch_00008768
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000304(...);
extern "C" int sub_DllBattleMatch_0000030C(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" int sub_DllBattleMatch_000007DC(...);
extern "C" void sub_DllBattleMatch_0000EB7C(int param_1,undefined4 param_2);
extern "C" undefined4 sub_DllBattleMatch_00008768(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xa4));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  uVar1 = 0x60004U;
  *(u8 * *)(*(int *)(iVar3 + 0xa4) + 0x88) = param_1 + 0x54;
  uVar2 = 0x107U;
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xa4);
  *(int *)(param_1 + 0x5c) = iVar3;
  sub_DllBattleMatch_00000304(*(undefined4 *)(iVar3 + 0x10),uVar2,uVar1);
  sub_DllBattleMatch_0000030C(*(undefined4 *)(iVar3 + 0x10),uVar2,0x3000,0);
  sub_DllBattleMatch_0000EB7C(*(undefined4 *)(param_1 + 0x5c),0x16);
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar3 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1);
  sub_DllBattleMatch_000007DC(param_1 + 0x60);
  return 1;
}

