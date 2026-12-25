//! DllBattle:0x0006A038 sub_DllBattle_0006A038
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0007132C(...);
extern undefined4 data_0006A5E0;
extern int data_0006A600;
extern "C" void sub_DllBattle_0006A038(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  int ua_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = data_0006A5E0;
  uStack00000000 = param_3;
  sub_DllBattle_0007132C(*(undefined4 *)(ua_r4 + 0xc),0x6a,&data_0006A600);
  return;
}

