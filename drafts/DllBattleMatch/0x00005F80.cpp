//! DllBattleMatch:0x00005F80 sub_DllBattleMatch_00005F80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" undefined4 sub_DllBattleMatch_000002BC(int, int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_00000714(int);
extern "C" int sub_DllBattleMatch_0000071C(int, int, int, int, int);
extern "C" void sub_DllBattleMatch_0000EB7C(int param_1,undefined4 param_2);
extern "C" undefined4 sub_DllBattleMatch_00005F80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xa4),param_3,param_4,param_4);
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(int *)(*(int *)(iVar3 + 0xa4) + 0x88) = param_1 + 0x54;
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xbc));
  }
  *(undefined1 *)(iVar3 + 0xc5) = 1;
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar3 + 0xa4);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0xbc);
  iVar3 = *(int *)(iVar3 + 0xa4);
  uVar1 = sub_DllBattleMatch_0000023C(iVar3);
  uVar1 = sub_DllBattleMatch_000002BC(uVar1,1);
  uVar2 = sub_DllBattleMatch_00000714(*(undefined4 *)(iVar3 + 0x5c));
  sub_DllBattleMatch_0000071C(uVar2,uVar1,0x42,*(undefined4 *)(iVar3 + 0x94),0);
  sub_DllBattleMatch_00000314(*(undefined4 *)(iVar3 + 0x5c),1,0x107,0);
  sub_DllBattleMatch_0000EB7C(*(undefined4 *)(param_1 + 0x58),0x19);
  return 1;
}

