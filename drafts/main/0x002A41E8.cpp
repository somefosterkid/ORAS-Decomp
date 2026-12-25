//! 0x002A41E8 sub_main_002A41E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0030182C(...);
//! 0x002A41E8 sub_main_002A41E8
extern "C" void sub_main_002A41E8(u8 *param_1,int param_2)
{
  
  int param_2_c80 = param_2;
  
  int iVar1;
  
  bool bVar3;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar3 = iVar1 == 0;
  if (!bVar3) {
    iVar1 = iVar1 + -4;
    bVar3 = iVar1 == 0;
  }
  if (!bVar3) {
    if (!(*(code **)(iVar1 + -8) == (code *)0x0)) {
      int iVar1_t90 = iVar1;
      (**(code **)(iVar1_t90 + -8))();
    } else {
      sub_main_0030182C();
    }
  }
  piVar2 = (int *)(param_2_c80 * 2 + 4);
  _Z12sub_00184910j();
  *piVar2 = param_2_c80;
  *(int **)(param_1 + 4) = piVar2 + 1;
  *(undefined2 *)(piVar2 + 1) = 0;
  return;
}

