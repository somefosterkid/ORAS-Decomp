//! 0x002E6E90 sub_main_002E6E90
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(int param_1);
extern bool data_0061711C;
extern int data_00617120;
extern int data_0062AB54;
extern int data_0066E32C;
extern int data_0066E338;
extern "C" int sub_main_002E6E90(void)
{
  int iVar1;
  bool bVar2;
  
  sub_main_00160294(0x66e33c);
  sub_main_00160294(0x66e33c);
  bVar2 = data_0061711C != 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e33c);
  iVar1 = data_0062AB54;
  if ((bVar2) && (data_0061711C = data_0061711C + -1, data_0061711C == 0)) {
    data_0066E32C = 0xffffffff;
    data_0066E338 = 0xffffffff;
    data_00617120 = 0;
    armintr_svc35();
    if (data_0062AB54 < 0) {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e33c);
      return iVar1;
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e33c);
  return 0;
}

