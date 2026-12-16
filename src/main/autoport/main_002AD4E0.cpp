//@flags: fpreg
//! 0x002AD4E0 sub_main_002AD4E0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
//! 0x002AD4E0 sub_main_002AD4E0
extern "C" int * sub_main_002AD4E0(int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 != piVar4; piVar3 = piVar3 + 3) {
    puVar2 = (undefined4 *)piVar3[1];
    for (puVar1 = (undefined4 *)*piVar3; puVar1 != puVar2; puVar1 = puVar1 + 10) {
      undefined4 * puVar1_t77 = puVar1;
      (**(code **)*puVar1_t77)(puVar1_t77);
    }
    sub_main_00160F18(*piVar3);
  }
  sub_main_00160F18(*param_1);
  return param_1;
}

