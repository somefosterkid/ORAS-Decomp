//! DllField:0x00014B9C sub_DllField_00014B9C
#include "types.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllField_00014B9C(Unk_DllField_vtable_001070FC *param_1,int param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1->unk_78 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (param_2 == 0x1c) {
      (***(code ***)piVar1)(piVar1);
      return 0;
    }
    if (param_2 == 0x22 || param_2 == 0x3c) {
      (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
      return 0;
    }
  }
  return 1;
}

