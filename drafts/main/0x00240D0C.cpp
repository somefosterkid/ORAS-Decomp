//! 0x00240D0C sub_main_00240D0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_001882B8(...);
extern "C" void sub_main_0030182C(void);
extern "C" void sub_main_00240D0C(int *param_1,ushort *param_2,int param_3)
{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int *piVar4;
  bool bVar5;
  
  iVar2 = *param_1;
  bVar5 = iVar2 == 0;
  if (!bVar5) {
    iVar2 = iVar2 + -4;
    bVar5 = iVar2 == 0;
  }
  if (!bVar5) {
    if (!(*(code **)(iVar2 + -8) == (code *)0x0)) {
      (**(code **)(iVar2 + -8))();
    } else {
      sub_main_0030182C();
    }
  }
  iVar2 = 1;
  uVar1 = *param_2;
  puVar3 = param_2;
  while (uVar1 != 0) {
    if (uVar1 < 0x80) {
      iVar2 = iVar2 + 1;
    }
    else if (uVar1 >= 0x800) {
      iVar2 = iVar2 + 3;
    } else {
      iVar2 = iVar2 + 2;
    }
    puVar3 = puVar3 + 1;
    uVar1 = *puVar3;
  }
  piVar4 = (int *)(iVar2 + 4);
  param_1[1] = iVar2;
  _Z12sub_00184910j();
  *piVar4 = iVar2;
  *param_1 = (int)(piVar4 + 1);
  sub_main_001882B8(param_2,piVar4 + 1,param_1[1]);
  if (param_3 != 0) {
    *(undefined1 *)(*param_1 + param_1[1] + -1) = 0;
  }
  return;
}

