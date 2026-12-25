//! 0x002A4274 sub_main_002A4274
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(...);
extern "C" int sub_main_00191010(...);
extern "C" int sub_main_002FF220(...);
extern "C" void sub_main_0030182C(...);
extern "C" int sub_main_002A4274(int param_1,int param_2)
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar3 = iVar1 == 0;
  if (!bVar3) {
    iVar1 = iVar1 + -4;
    bVar3 = iVar1 == 0;
  }
  if (!bVar3) {
    if (!(*(code **)(iVar1 + -8) == (code *)0x0)) {
      (**(code **)(iVar1 + -8))();
    } else {
      sub_main_0030182C(iVar1, param_2);
    }
  }
  if (param_2 != 0) {
    iVar1 = sub_main_002FF220(param_2);
    iVar1 = iVar1 + 1;
    piVar2 = (int *)sub_main_00184910(iVar1 * 2 + 4);
    *piVar2 = iVar1;
    *(int **)(param_1 + 4) = piVar2 + 1;
    sub_main_00191010(param_2,piVar2 + 1,iVar1);
  } else {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}

