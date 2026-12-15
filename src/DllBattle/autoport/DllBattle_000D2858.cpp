//! DllBattle:0x000D2F6C sub_DllBattle_000D2F6C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001D68(...);
extern "C" undefined4 sub_DllBattle_000D2F6C(u8 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = sub_DllBattle_00001D68(*(undefined4 *)(param_1 + 0xf0));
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
  case 6:
    return 8;
  case 7:
    return 7;
  default:
    return 0xb;
  }
}

