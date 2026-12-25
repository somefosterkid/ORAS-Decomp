//! 0x002C2400 sub_main_002C2400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C244C(...);
extern u8 data_00695038[];
extern "C" void sub_main_002C2400(void)
{
  u8 *iVar1;
  int iVar2;
  
  iVar2 = sub_main_002C244C();
  iVar1 = data_00695038;
  (**(code **)(**(int **)(data_00695038 + iVar2 * 4) + 0x10))(*(int **)(data_00695038 + iVar2 * 4));
  *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  return;
}

