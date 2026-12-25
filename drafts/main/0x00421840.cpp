//@flags: O2
//! 0x00421840 sub_main_00421840
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" void sub_main_00421840(u8 *param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x4b) == '\0') {
    sub_main_00163EB4(param_1 + 0xc);
    { undefined4 *at_0 = (undefined4 *)(param_1 + 0x20); *at_0 = 2; }
    piVar1 = *(int **)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined1 *)(param_1 + 0x4b) = 1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  return;
}

