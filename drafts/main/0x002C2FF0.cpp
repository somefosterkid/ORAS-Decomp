//@flags: O2
//! 0x002C2FF0 sub_main_002C2FF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003031FE(...);
extern uint data_0062B4F0[];
extern "C" undefined4 sub_main_002C2FF0(void)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = data_0062B4F0;
  if (((*data_0062B4F0 & 1) == 0) && (iVar2 = sub_main_003031FE(data_0062B4F0), iVar2 != 0)) {
    puVar1[2] = ((int)0x4174F);
    puVar1[3] = 0;
  }
  return ((int)data_0062B4F0);
}

