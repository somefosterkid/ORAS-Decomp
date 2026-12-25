//@flags: fpreg
//! 0x00174E08 sub_main_00174E08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z14sub_00165F10PvS_(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
//! 0x00174E08 sub_main_00174E08
extern "C" int sub_main_00174E08(s32 unused1, s32 unused, int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  
  iVar2 = 0x2c + param_1;
  sub_main_00160294(iVar2);
  if (*(int *)(param_1 + param_2 * 0xc) != 0) {
    iVar1 = *(int *)(param_1 + param_2 * 0xc + 4);
    if (param_3 != 0) {
      _Z14sub_00165F10PvS_();
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2);
    return iVar1 + -4;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2);
  return 0;
}

