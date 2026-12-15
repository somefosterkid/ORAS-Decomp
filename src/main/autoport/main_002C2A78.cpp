//! 0x002C2C64 sub_main_002C2C64
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003B8190(...);
extern "C" uint sub_main_003BB22C(...);
extern "C" int sub_main_003BB290(...);
extern "C" int sub_main_003BBB44(...);
extern "C" int sub_main_002C2C64(u8 *param_1)
{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xb4) = 1;
  sub_main_003BB22C(param_1 + 0xa0);
  sub_main_003BBB44(param_1 + 0x10);
  iVar1 = sub_main_003BB290(param_1 + 0xa0);
  iVar1 = sub_main_003B8190(iVar1 + -0x90);
  return iVar1 + -0x10;
}

