//! 0x0023BD48 sub_main_0023BD48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0023BD48(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int *piVar1;
  
  for (;;) { if (!(*(int *)(param_1_c + 0x60) != 0)) break; 
    piVar1 = (int *)**(undefined4 **)(param_1_c + 0x5c);
    if ((int *)piVar1[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[2] + 4))((int *)piVar1[2]);
    }
    { u8 *sb0 = param_1_c + 0x4C; if (piVar1 != *(int **)(sb0 + 0x10)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)(sb0 + 0x14) = *(int *)(sb0 + 0x14) + -1;
      *piVar1 = *(int *)(sb0 + 0x4);
      *(int **)(sb0 + 0x4) = piVar1;
    } }
  }
  return;
}

