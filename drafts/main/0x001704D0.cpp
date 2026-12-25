//@flags: O2
//! 0x001704D0 sub_main_001704D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001704D0(s32 unused, int *param_1, int *param_2, int param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  sub_main_00160294();
  piVar4 = (int *)param_1[2];
  piVar2 = (int *)0x0;
  if (piVar4 == (int *)0x0) {
LAB_001705c8:
    if (piVar2 == (int *)0x0) goto LAB_00170678;
    iVar1 = piVar2[2] + piVar2[3] + param_4;
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*piVar4;
    }
    bVar5 = piVar3 != piVar2;
    if (bVar5) {
      piVar3 = (int *)piVar2[1];
    }
    if (bVar5 && piVar3 != (int *)0x0) {
      if (piVar4 == piVar3) {
        if (piVar4 == (int *)0x0) {
          param_2[1] = (int)param_2;
          *param_2 = (int)param_2;
        }
        else {
          param_2[1] = (int)piVar4;
          *(int **)(*piVar4 + 4) = param_2;
          *param_2 = *piVar4;
          *piVar4 = (int)param_2;
        }
        param_1[2] = (int)param_2;
      }
      else {
        param_2[1] = (int)piVar3;
        *(int **)(*piVar3 + 4) = param_2;
        *param_2 = *piVar3;
        *piVar3 = (int)param_2;
      }
      goto LAB_001706e4;
    }
    if (piVar4 != (int *)0x0) {
      param_2[1] = (int)piVar4;
      *(int **)(*piVar4 + 4) = param_2;
      *param_2 = *piVar4;
      *piVar4 = (int)param_2;
      goto LAB_001706e4;
    }
  }
  else {
    piVar3 = (int *)*piVar4;
    iVar1 = param_1[1];
    if (piVar3 != (int *)0x0) {
      do {
        piVar2 = piVar3;
        if (((uint)(param_3 + param_4) <= (uint)(iVar1 - (piVar3[3] + piVar3[2]))) ||
           (iVar1 = piVar3[2] - param_4, piVar2 = (int *)0x0, piVar4 == piVar3)) goto LAB_001705c8;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
LAB_00170678:
    iVar1 = *param_1;
    if (piVar4 != (int *)0x0) {
      if ((uint)piVar4[2] < (uint)(iVar1 + param_3 + param_4)) goto LAB_001706c8;
      param_2[1] = (int)piVar4;
      *(int **)(*piVar4 + 4) = param_2;
      *param_2 = *piVar4;
      *piVar4 = (int)param_2;
      param_1[2] = (int)param_2;
      goto LAB_001706e4;
    }
    if ((uint)param_1[1] < (uint)(iVar1 + param_3)) {
LAB_001706c8:
      _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 3);
      return 0;
    }
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  param_1[2] = (int)param_2;
LAB_001706e4:
  param_2[2] = iVar1;
  param_2[3] = param_3;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 3);
  return iVar1;
}

