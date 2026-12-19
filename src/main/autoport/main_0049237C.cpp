//! 0x00492580 sub_main_00492580
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00492580(u8 *param_1,undefined4 param_2)
{
  int *piVar1;
  short sVar2;
  
  (**(code **)(*(u8 **)*(int **)(param_1 + 0x6c) + 0x40))(*(int **)(param_1 + 0x6c),param_2);
  sVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + sVar2 * 0xac + 0x78);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar1 + 0x40))(piVar1,param_2);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0xd);
  return;
}

