//! DllBattleMatch:0x00011CE0 sub_DllBattleMatch_00011CE0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattleMatch_00011CE0(u8 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4, undefined4 param_5,undefined1 param_6)
{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  *(undefined2 *)(param_1 + 0x8c) = param_3;
  *(undefined2 *)(param_1 + 0x8e) = param_4;
  *(char *)(*(int *)(param_1 + 0x1c) + 0xc) = (char)param_4;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x14) = param_6;
  *(undefined1 *)(param_1 + 0x68) = 1;
  return;
}

