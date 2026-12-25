//! DllBattle:0x00069F50 sub_DllBattle_00069F50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0007132C(...);
extern undefined4 data_0006A5E0;
extern int data_0006A5EC;
extern "C" void sub_DllBattle_00069F50(void)
{
  int ua_r4;
  undefined4 uStack00000000;
  
  uStack00000000 = data_0006A5E0;
  sub_DllBattle_0007132C(*(undefined4 *)(ua_r4 + 0xc),0x6a,&data_0006A5EC);
  return;
}

