//! 0x00145C20 sub_main_00145C20
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_00133664(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" uint sub_main_00170C08(void);
extern int data_00616DD0;
extern bool data_00616DD4;
extern int data_0061E408;
extern "C" int sub_main_00145C20(void)
{
  int iVar1;
  bool bVar2;
  
  sub_main_00160294(0x66e1a8);
  sub_main_00160294(0x66e1a8);
  bVar2 = data_00616DD4 == 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1a8);
  if (bVar2) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1a8);
    return 0x209ff8;
  }
  if (data_00616DD0 != '\0') {
    sub_main_00170C08();
    data_00616DD0 = '\0';
    sub_main_00133664();
  }
  iVar1 = data_0061E408;
  data_00616DD4 = data_00616DD4 + -1;
  if ((data_00616DD4 == 0) && (armintr_svc35(), data_0061E408 < 0)) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1a8);
    return iVar1;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1a8);
  return 0;
}

