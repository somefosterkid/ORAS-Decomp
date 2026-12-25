//! DllBattleMatch:0x0001A208 sub_DllBattleMatch_0001A208
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000007DC(int);
extern "C" void sub_DllBattleMatch_0000E928(int param_1);
extern "C" void sub_DllBattleMatch_0001A208(int param_1)
{
  sub_DllBattleMatch_0000E928(param_1 + -0x54);
  sub_DllBattleMatch_000007DC(param_1 + 0xc);
  return;
}

