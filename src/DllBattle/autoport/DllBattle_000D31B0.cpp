//! DllBattle:0x000D31B0 sub_DllBattle_000D31B0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D31B0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_DllBattle_00001D68(...);
extern "C" undefined4 sub_DllBattle_000D31B0(Unk_sub_DllBattle_000D31B0_Arg0 *param_1)
{
  undefined1 uVar1;
  
  uVar1 = sub_DllBattle_00001D68(param_1->m_f0);
  switch(uVar1) {
  case 0:
    return 1;
  case 1:
    return 2;
  case 2:
    return 3;
  case 3:
    return 4;
  case 4:
    return 5;
  case 5:
    return 6;
  case 9:
    return 7;
  case 7:
    return 8;
  case 6:
    return 9;
  case 8:
    return 10;
  default:
    return 0xb;
  }
}

