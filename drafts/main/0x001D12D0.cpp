//! 0x001D12D0 sub_main_001D12D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_001CF630(...);
extern "C" void sub_main_001D12D0(int *param_1,int param_2)
{
  int iVar1;
  int xo_r1;
  ulonglong xo_r1_00_64;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar2 = (int *)param_1[2];
    param_1[2] = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
      iVar3 = param_1[1];
      if (iVar1 != 0) {
        param_2 = param_1[3];
      }
      if (iVar1 != 0 && param_2 != 0) {
        if (*(code **)(iVar1 + 4) != (code *)0x0) {
          (**(code **)(iVar1 + 4))(param_1);
        }
        sub_main_001CF630(param_1[3],iVar3);
        param_2 = xo_r1;
      }
      if ((param_1[4] & 1U) != 0) {
        xo_r1_00_64 = sub_main_001CF630(param_1,iVar3);
        param_2 = (u32)(xo_r1_00_64 >> 32);
      }
    }
    param_1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}

