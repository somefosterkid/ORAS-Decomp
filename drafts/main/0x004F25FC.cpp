//! 0x004F25FC sub_main_004F25FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_004F25FC(int param_1)
{
  sub_main_00160294(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0xc) = 1;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x24);
  return;
}

