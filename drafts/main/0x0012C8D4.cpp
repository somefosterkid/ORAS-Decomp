//! 0x0012C8D4 sub_main_0012C8D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0011FD38(s32, s32);
extern "C" void sub_main_00160294(u8 *);
extern "C" void sub_main_0012C8D4(u8 *param_1)
{
  sub_main_0011FD38(0, 0);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  sub_main_00160294(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x46) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}

