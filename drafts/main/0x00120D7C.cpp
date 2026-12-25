//@flags: O2
//! 0x00120D7C sub_main_00120D7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(int param_1);
extern "C" int * sub_main_00120D7C(int *param_1)
{
  int *piVar1;
  uint uVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1);
  }
  if (param_1[2] != 0) {
    for (uVar2 = 0; uVar2 < (uint)param_1[1]; uVar2 = uVar2 + 1) {
        piVar1 = *(int **)(param_1[2] + uVar2 * 0xc);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
    }
    sub_main_00139DA4(param_1[2]);
  }
  return param_1;
}

