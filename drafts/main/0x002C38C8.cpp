//! 0x002C38C8 sub_main_002C38C8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern int data_0068D840;
extern int data_0068D844;
static undefined4 sub_main_002C38C8_body(s32 k0) {
  sub_main_00160294(0x68d834);
  if (data_0068D840 < 1) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d834);
    return 0xd8a0bbf8;
  }
  data_0068D840 = data_0068D840 + -1;
  if ((data_0068D840 < 1) && (data_0068D844 != 0)) {
    armintr_svc35();
    data_0068D844 = k0;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d834);
  return 0;
}

extern "C" undefined4 sub_main_002C38C8(void) {
    return sub_main_002C38C8_body(0);
}

