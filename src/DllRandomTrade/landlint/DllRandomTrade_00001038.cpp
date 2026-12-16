//! DllRandomTrade:0x00001038 sub_DllRandomTrade_00001038
#include "types.h"
#include "DllRandomTrade/Unk_DllRandomTrade_vtable_00005500.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000260(...);
extern "C" int sub_DllRandomTrade_00000278(...);
extern "C" int sub_DllRandomTrade_00000288(...);
extern "C" int sub_DllRandomTrade_00000290(...);
extern "C" void sub_DllRandomTrade_00001038(Unk_DllRandomTrade_vtable_00005500 *param_1)
{
  sub_DllRandomTrade_00000288(param_1);
  sub_DllRandomTrade_00000260(param_1);
  s32 afret0 = sub_DllRandomTrade_00000278();
  sub_DllRandomTrade_00000290(afret0);
  return;
}

