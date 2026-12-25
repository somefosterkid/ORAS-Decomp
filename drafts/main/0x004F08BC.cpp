//! 0x004F08BC sub_main_004F08BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004F08BC(u8 *param_1)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x10);
  int *piVar1;
  undefined4 uStack_8;
  
  piVar1 = *(int **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x27) = 0;
  if (piVar1 != (int *)0x0) {
    uStack_8 = 0xe7e3ffff;
    (**(code **)(*piVar1 + 0xc))(piVar1,&uStack_8);
  }
  return;
}

