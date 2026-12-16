//! DllBattle:0x000CC944 sub_DllBattle_000CC944
#include "types.h"
#include "DllBattle/sub_DllBattle_0004E9EC.h"
#include "DllBattle/sub_DllBattle_00071668.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_DllBattle_000CC944(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined1 uVar1;
  
  uVar1 = sub_DllBattle_00071668(2);
  sub_DllBattle_0004E9EC(param_2,uVar1,param_3,param_4,0x49c);
  return;
}

