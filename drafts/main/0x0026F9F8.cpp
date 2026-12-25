//! 0x0026F9F8 sub_main_0026F9F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0026F9F8(u8 *param_1,u8 *param_2)
{
  if (*(byte *)(param_2 + 0x25) >> 4 == 0xb) {
                    /* WARNING: Could not recover jumptable at 0x0026f828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))(*(int **)(param_1 + 0x10));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0026f840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + (uint)*(byte *)(param_2 + 0x24) * 4) + 0x20))(*(int **)(*(int *)(param_1 + 4) + (uint)*(byte *)(param_2 + 0x24) * 4));
  return;
}

