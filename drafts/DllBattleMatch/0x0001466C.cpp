//! DllBattleMatch:0x0001466C sub_DllBattleMatch_0001466C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined8 sub_DllBattleMatch_0000058C(...);
extern "C" undefined4 sub_DllBattleMatch_000007A4(...);
extern "C" int sub_DllBattleMatch_000007AC(...);
extern "C" undefined4 sub_DllBattleMatch_0001466C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = sub_DllBattleMatch_0000058C(*(undefined4 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  iVar1 = sub_DllBattleMatch_000001E4(0x34,*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    uVar2 = sub_DllBattleMatch_000007A4();
  } else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  sub_DllBattleMatch_000007AC(uVar2,param_1 + 0x54);
  return 1;
}

