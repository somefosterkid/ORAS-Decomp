//! 0x00143EF8 sub_main_00143EF8
#include "types.h"
#include "Unk_main_vtable_005D4CA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_00133634(...);
extern "C" void sub_main_00143EF8(Unk_main_vtable_005D4CA4 *param_1,int param_2)
{
  bool in_ZR;
  
  if (!in_ZR) {
    sub_main_00133634(param_1, static_cast<u8 *>(static_cast<void *>(&param_1->m_4)) + param_2 + -4);
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv();
  return;
}

