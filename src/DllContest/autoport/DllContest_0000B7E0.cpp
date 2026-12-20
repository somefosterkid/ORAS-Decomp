//! DllContest:0x0000B7E0 sub_DllContest_0000B7E0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllContest_0000B7E0(u8 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  (**(code **)(*(u8 **)*(int **)(param_1 + 0x104) + 0x110))(*(int **)(param_1 + 0x104),1,0);
  uVar2 = 2;
  do {
    piVar1 = *(int **)(param_1 + uVar2 * 4 + 0x100);
    (**(code **)(*(u8 **)piVar1 + 0x110))(piVar1,0,1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  return;
}

