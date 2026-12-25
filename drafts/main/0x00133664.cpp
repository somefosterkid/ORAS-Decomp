//! 0x00133664 sub_main_00133664
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern int data_00617260;
extern int data_0062ABC4;
extern "C" bool sub_main_00133664(void)
{
  int iVar1;
  
  sub_main_00160294(0x66e754);
  iVar1 = data_0062ABC4;
  switch (data_00617260) {
  case 0:
      {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e754);
    return -0x375f9408;
      }
      break;
  case 1:
      {
    armintr_svc35();
    if (data_0062ABC4 < 0) {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e754);
      return iVar1;
    }
    data_0062ABC4 = 0;
      }
      break;
  }
  data_00617260 = data_00617260 + -1;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e754);
  return 0;
}

