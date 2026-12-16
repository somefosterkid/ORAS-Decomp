//! DllBattle:0x000A7580 sub_DllBattle_000A7580
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_000A7580(uint param_1,undefined4 param_2)
{
  switch(param_2) {
  case 0:
    param_1 = 0;
    return param_1;
  case 1:
    return param_1 >> 6;
  case 2:
    return param_1 >> 5;
  case 3:
    return param_1 >> 4;
  case 4:
    return param_1 >> 3;
  case 5:
    return param_1 >> 2;
  case 6:
    return param_1 >> 1;
  case 7:
    { return param_1; }
  case 8:
    return param_1 << 1;
  case 9:
    return param_1 << 2;
  case 10:
    return param_1 << 3;
  case 0xb:
    return param_1 << 4;
  case 0xc:
    return param_1 << 5;
  case 0xd:
    return param_1 << 6;
  default:
    sub_DllBattle_000003A8(0, 0, 0);
    return param_1;
  }
}

