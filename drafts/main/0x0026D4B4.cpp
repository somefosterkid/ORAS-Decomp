//! 0x0026D4B4 sub_main_0026D4B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_006124E0;
//! 0x0026D4B4 sub_main_0026D4B4
extern "C" undefined4 sub_main_0026D4B4(void)
{
  s8 iVar1;
  undefined4 uVar2;
  
  if ((*(int **)(data_006124E0 + 0x150) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(data_006124E0 + 0x150) + 0x14))(), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

