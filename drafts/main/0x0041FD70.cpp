//! 0x0041FD70 sub_main_0041FD70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00617970;
extern "C" undefined4 sub_main_0041FD70(u8 *param_1)
{
  (**(code **)(**(int **)(data_00617970 + 0x24) + 8))
            (*(int **)(data_00617970 + 0x24),*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18));
  *(undefined4 *)(param_1 + 4) = 0;
  return 1;
}

