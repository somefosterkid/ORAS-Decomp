//! 0x001F5348 sub_main_001F5348
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }

//! 0x001F5348 sub_main_001F5348
extern "C" void sub_main_001F5348(u8 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5, undefined4 param_6)
{
  int param_4_c92 = param_4;
  undefined4 param_5_t68 = param_5;
  undefined4 param_5_t68_t91 = param_5_t68;
  undefined4 param_5_t68_t91_t99 = param_5_t68_t91;
  (**(code **)(**(int **)(param_1 + 4) + 0x40))
            (*(int **)(param_1 + 4),param_2,param_3 + *(uint *)(param_1 + 8),
             param_4_c92 + *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,*(uint *)(8 + param_1)),
             param_5_t68_t91_t99,param_6);
  return;
}

