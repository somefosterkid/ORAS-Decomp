//! DllBattle:0x000D3094 sub_DllBattle_000D3094
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D3094_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_DllBattle_00001D68(...);
extern "C" undefined4 sub_DllBattle_000D3094(Unk_sub_DllBattle_000D3094_Arg0 *param_1)
{
  undefined1 uVar1;
  
  uVar1 = sub_DllBattle_00001D68(param_1->m_f0);
  switch(uVar1) {
  case 0:
    return 1;
  case 1:
    return 3;
  case 2:
    return 4;
  case 3:
    return 6;
  case 5:
    return 8;
  case 7:
    return 7;
  case 4:
    return 9;
  case 6:
    return 10;
  default:
    return 0xb;
  }
}

