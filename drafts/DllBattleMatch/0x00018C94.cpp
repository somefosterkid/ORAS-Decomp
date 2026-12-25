//! DllBattleMatch:0x00018C94 sub_DllBattleMatch_00018C94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000EB04(u8 *, uint param_2);
extern "C" bool sub_DllBattleMatch_00018C94(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_DllBattleMatch_0000EB04(param_1,0x1388U);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0x2d;
    }
    { undefined1 *at_1 = (undefined1 *)(param_1 + 0x3c); *at_1 = 1; }
  }
  return *(char *)(param_1 + 0x3c) == '\x01';
}

