//@flags: fpreg
//! 0x0010F694 sub_main_0010F694
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern int data_0010F728;
//! 0x0010F694 sub_main_0010F694
extern "C" undefined4 sub_main_0010F694(int param_1,undefined4 param_2)
{
  int iVar3;
  s32 iVar1;
  int *piVar2;
  int *piVar4;
  int iVar5;
  
  iVar1 = data_0010F728;
  iVar5 = data_0010F728 + 0x1c;
  sub_main_00160294(iVar5);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  piVar2 = *(int **)(iVar1 + 0x18);
  if (param_1 != 0) {
    piVar4 = (int *)(param_1 + 4);
  } else {
    piVar4 = (int *)0x0;
  }
  if (!(!(piVar2 == (int *)0x0))) {
    iVar3 = 0;
    if (!(param_1 == 0)) {
      iVar3 = param_1 + 4;
    }
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 4) = iVar3;
    if (param_1 == 0) {
      param_1 = 0;
    } else {
      param_1 = param_1 + 4;
    }
    *(int *)(iVar1 + 0x18) = param_1;
  } else {
    piVar4[1] = (int)piVar2;
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *piVar2 = (int)piVar4;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar5);
  return 0;
}

