//! DllBattle:0x0006A148 sub_DllBattle_0006A148
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0007132C(int, int, int);
extern undefined4 data_0006A240;
//! DllBattle:0x0006A148 sub_DllBattle_0006A148
extern "C" void sub_DllBattle_0006A148(void)
{
  undefined4 uStack00000000;
  int ua_r4;
  
  int k99 = 0x69;
  
  int a_95 = k99;
  
  sub_DllBattle_0007132C(*(undefined4 *)(ua_r4 + 0xc),a_95,199);
  uStack00000000 = data_0006A240;
  return;
}

