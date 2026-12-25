//! 0x00125818 sub_main_00125818
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_00163FDC(void);
extern "C" void sub_main_00125818(void)
{
  int iVar1;
  
  iVar1 = sub_main_00163FDC();
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar1 + 0x34);
  return;
}

