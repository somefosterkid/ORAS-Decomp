//! 0x001CE7D0 sub_main_001CE7D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CE630(...);
extern "C" int sub_main_001CE6A8(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern "C" int sub_main_001CE7D0(int *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  
  if (param_3 == 0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      param_3 = *(int *)(iVar1 + 8);
    }
    if (iVar1 == 0 || param_3 == 0) {
      return 0x271e;
    }
  }
  sub_main_001CE6A8(param_1,param_2,0,&uStack_2c,param_3);
  iVar1 = sub_main_001CF648(auStack_28,uStack_2c,param_3,0x100);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    iVar4 = piVar2[2];
    iVar1 = 0;
    if (piVar2[1] != 0) {
      int const &c0 = 0; piVar2[1] = c0;
      iVar1 = sub_main_001CE630();
    }
    if (iVar3 != 0) {
      iVar1 = piVar2[3];
    }
    if (iVar3 != 0 && iVar1 != 0) {
      if (*(code **)(iVar3 + 4) != (code *)0x0) {
        (**(code **)(iVar3 + 4))(piVar2);
      }
      sub_main_001CF630(piVar2[3],iVar4);
    }
    if ((piVar2[4] & 1U) != 0) {
      sub_main_001CF630(piVar2,iVar4);
    }
  }
  *param_1 = 0;
  iVar1 = sub_main_001CE6A8(param_1,param_2,auStack_28[0],&uStack_2c,param_3);
  if (iVar1 != 0) {
    sub_main_001CF630(auStack_28[0],param_3);
  } else {
    iVar3 = *param_1;
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x10) = *(uint *)(iVar3 + 0x10) | 1;
    }
  }
  return iVar1;
}

