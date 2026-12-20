//! 0x002A3F98 sub_main_002A3F98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002A3F98(u8 *param_1)
{
  int *piVar1;
  bool bVar2;
  
  piVar1 = (int *)(uint)*(byte *)(param_1 + 4);
  bVar2 = piVar1 != (int *)0x3;
  if (bVar2) {
    piVar1 = *(int **)(param_1 + 0x3c);
  }
  if (bVar2 && piVar1 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
    *(undefined1 *)(param_1 + 4) = 3;
  }
  return;
}

