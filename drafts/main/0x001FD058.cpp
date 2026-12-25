//! 0x001FD058 sub_main_001FD058
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_0010F374(uint param_1);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00160294(int param_1);
extern int data_00616EA8;
extern int data_0066E1F0;
extern "C" int sub_main_001FD058(void)
{
  int iVar1;
  
  iVar1 = 0;
  if (data_00616EA8 == '\0') {
    iVar1 = -0x375ef410;
  }
  else if (data_0066E1F0 == '\0') {
    sub_main_00160294(0x66e1f0);
    iVar1 = sub_main_0010F374(0);
    if (iVar1 < 0) {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1f0);
      return iVar1;
    }
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf42400,(Unk_main_vtable_005D66D0 *)0x0);
    data_0066E1F0 = '\x01';
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1f0);
  }
  return iVar1;
}

