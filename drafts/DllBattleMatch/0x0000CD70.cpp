//! DllBattleMatch:0x0000CD70 sub_DllBattleMatch_0000CD70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_00000A74(...);
//! DllBattleMatch:0x0000CD70 sub_DllBattleMatch_0000CD70
extern "C" void sub_DllBattleMatch_0000CD70(u8 *param_1)
{
  u8 cVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar1_s;
  
  if ((iVar2 = sub_DllBattleMatch_00000A74(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x3994,1)) == 0) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0x26;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 0x38) = 0xb;
    return;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (cVar1 == '\x03') {
    cVar1 = *(char *)(param_1 + 0x48);
    uVar3 = 0x25;
  
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
} else {
    if (cVar1 != '\x04') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
      *(undefined4 *)(param_1 + 0x38) = 9;
      return;
    }
    cVar1_s = *(char *)(param_1 + 0x48);
    uVar3 = 0x13;
  
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}}

