//@flags: fpreg
//! 0x00169700 sub_main_00169700
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern "C" undefined4 sub_main_00169700(int param_1,int param_2)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x1a8;
  sub_main_00160294(iVar2);
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4 + 0x1c4) == param_2) {
      *(undefined4 *)(param_1 + uVar1 * 4 + 0x1c4) = 0;
      _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2);
      return 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2);
  return 0;
}

