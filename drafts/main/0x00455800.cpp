//! 0x00455800 sub_main_00455800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00455800(u8 *param_1)
{
  if ((*(int *)(param_1 + 0x8c) != 0) && (*(char *)(*(int *)(param_1 + 0x8c) + 0x18) == '\x06')) {
    if (*(char *)(param_1 + 2) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00455644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x10) + 0x48))(*(int **)(param_1 + 0x10));
      return;
    }
    if (*(char *)(param_1 + 2) == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x00455634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x10) + 0x38))(*(int **)(param_1 + 0x10));
      return;
    }
  }
  return;
}

