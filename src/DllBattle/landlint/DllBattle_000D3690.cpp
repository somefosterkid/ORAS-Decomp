//! DllBattle:0x000D3690 sub_DllBattle_000D3690
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_DllBattle_000D3690(int param_1,uint param_2)
{
  if (param_2 < 4) {
    return *(undefined1 *)(param_1 + param_2 * 0x31);
  }
  sub_DllBattle_000003A8(0, 0, 0);
  return 0;
}

