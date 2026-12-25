//! 0x00151CA4 sub_main_00151CA4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016BD98(Unk_main_vtable_005D66D0 *, int *, int);
extern "C" int * sub_main_00151CA4(u8 *param_1,int *param_2,uint param_3)
{
  int iVar1;
  int *piVar2;
  
  if (((param_3 < 0x100) && (param_1 = param_1 + param_3 * 0xc, *(int *)(param_1 + 0xe0) != 0)) &&
     (piVar2 = *(int **)(param_1 + 0xe4), piVar2 != (int *)(param_1 + 0xe4))) {
    do {
      iVar1 = sub_main_0016BD98((Unk_main_vtable_005D66D0 *)(piVar2 + -0x33), param_2, 0);
      if (iVar1 != 0) {
        return piVar2 + -0x33;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(param_1 + 0xe4));
  }
  return (int *)0x0;
}

