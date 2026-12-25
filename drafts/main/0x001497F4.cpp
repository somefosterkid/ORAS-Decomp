//! 0x001497F4 sub_main_001497F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" bool sub_main_001496B4(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" undefined4 sub_main_00165D58(void);
extern bool data_00617118;
extern "C" undefined4 sub_main_001497F4(void)
{
  undefined4 uVar1;
  bool bVar2;
  
  sub_main_00160294(0x66e33c);
  bVar2 = data_00617118 == 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e33c);
  undefined4 ret = 0xd8a0c7f8;
  if (!((bVar2) && (bVar2 = sub_main_001496B4(), !bVar2))) {
    uVar1 = sub_main_00165D58();
    ret = uVar1;
  }
  return ret;
}

