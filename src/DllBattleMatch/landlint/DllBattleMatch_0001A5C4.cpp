//@flags: O2
//! DllBattleMatch:0x0001A5C4 sub_DllBattleMatch_0001A5C4
// fuzzy twin of DllBattleMatch:0x0000B708 sub_DllBattleMatch_0000B708 (tools/g6/fuzzytwin.py, similarity 0.909)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000A4C(...);
extern "C" void sub_DllBattleMatch_0001A5C4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  u8 *iVar1;
  
  *(undefined1 *)(*(u8 **)(param_1 + -56) + 0x29) = 1;
  iVar1 = *(u8 **)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x30) = param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_4;
  sub_DllBattleMatch_00000A4C(*(undefined4 *)(param_1 + 0x30), param_2, param_3, param_4);
  *(undefined1 *)(param_1 + 0x58) = 1;
  return;
}