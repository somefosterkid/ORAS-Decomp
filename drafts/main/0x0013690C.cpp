//@flags: O2
//! 0x0013690C sub_main_0013690C
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(u8 *);
extern "C" void sub_main_0013690C(u8 *param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DF63C *param_3)
{
  int iVar1; u8 *iVar1_p;
  
  iVar1_p = param_1 + 0x1c4;
  sub_main_00160294(iVar1_p);
  if (*(char *)(param_1 + 0x1f6) != '\0' && param_2 != (Unk_main_vtable_005DF63C *)0x0) {
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(Unk_main_vtable_005DF63C **)(param_1 + 0x1b8) = param_2;
    *(Unk_main_vtable_005DF63C **)(param_1 + 0x1bc) = param_3;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar1_p);
    return;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar1_p);
  return;
}

