//! 0x0052A20C sub_main_0052A20C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern int data_00687BF8;
extern int data_00687C34;
extern int data_00687C70;
extern int data_00687CAC;
extern "C" void sub_main_0052A20C(int param_1)
{
  sub_main_00160294(&data_00687CAC);
  *(undefined4 *)((u8 *)&data_00687C70 + param_1 * 4) = 0;
  *(undefined4 *)((u8 *)&data_00687C34 + param_1 * 4) = 0;
  *(undefined4 *)((u8 *)&data_00687BF8 + param_1 * 4) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00687CAC);
  return;
}

