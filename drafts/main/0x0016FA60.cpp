//! 0x0016FA60 sub_main_0016FA60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0016FA60 sub_main_0016FA60
extern "C" void sub_main_0016FA60(u8 *param_1)
{
  u8* param_1_c26 ;
  param_1_c26 = param_1;
  u8*param_1_c = param_1_c26;
  u8* param_1_c69 = param_1_c;
  u8* param_1_c41 = param_1_c69;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  piVar3 = (int *)*piVar1;
  for (;;) { if (!(piVar2 = piVar3, piVar2 != piVar1)) break; 
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar2 != *(int **)(param_1 + 0x10)) {
      piVar3 = (int *)*piVar2;
      int * piVar3_t44 = piVar3;
      int * piVar3_t44_t67 = piVar3_t44;
      *(int **)piVar2[1] = piVar3_t44_t67;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      (**(code **)piVar2[2])(piVar2 + 2);
      *piVar2 = *(int *)(param_1_c41 + 4);
      *(int **)(param_1_c41 + 4) = piVar2;
    }
  }
  return;
}

