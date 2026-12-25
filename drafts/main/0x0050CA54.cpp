//! 0x0050CA54 sub_main_0050CA54
#include "types.h"
extern int data_00631208;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" undefined4 sub_main_0050CA54(u8 *param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  sub_main_00160294(&data_00631208);
  int tmp_ld = *(int *)(param_1 + 0x38);
  if (tmp_ld == 0) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00631208);
    return 0;
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  tmp_ld = tmp_ld + -1;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00631208);
  return 1;
}

