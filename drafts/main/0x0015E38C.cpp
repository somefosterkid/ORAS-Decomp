//! 0x0015E38C sub_main_0015E38C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160154(int *);
extern "C" int sub_main_00160208(int *, int);
extern "C" void sub_main_00160294(int *);
extern "C" undefined4 sub_main_0015E38C(int *param_1)
{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  piVar2 = param_1 + 0xb;
  do {
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  while( true ) {
    piVar2 = param_1 + 5;
    sub_main_00160294(piVar2);
    if ((u32)0 < (u32)(param_1[10])) break;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(piVar2);
    sub_main_00160154(param_1 + 1);
  }
  uVar3 = *(undefined4 *)(*param_1 + param_1[9] * 4);
  uVar4 = ((uint)((param_1[9] + 1)) % (uint)(param_1[8]));

  param_1[9] = (int)((ulonglong)uVar4 >> 0x20);
  param_1[10] = param_1[10] + -1;
  if (0 < param_1[0xc]) {
    sub_main_00160208(param_1 + 3,1);
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(piVar2);
  piVar2 = param_1 + 0xb;
  do {
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return uVar3;
}

