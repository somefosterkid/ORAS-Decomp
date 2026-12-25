//! DllBattleMatch:0x00010A08 sub_DllBattleMatch_00010A08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000006C4(...);
extern "C" int sub_DllBattleMatch_00000B74(...);
extern "C" undefined4 sub_DllBattleMatch_00010A08(u8 *param_1)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  s32 afret0 = sub_DllBattleMatch_000006C4();
  if ((*(char *)(*(int *)(param_1 + 0x18) + 0xc) == '\x01') &&
     (iVar3 = sub_DllBattleMatch_00000B74(afret0), iVar3 == 0)) {
    cVar1 = *(char *)(param_1 + 0x48);
    uVar2 = 0x1a;
  
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return 1;
} else {
    cVar1 = *(char *)(param_1 + 0x48);
    uVar2 = 0x1d;
  
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return 1;
}}

