//! 0x002C3690 sub_main_002C3690
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" uint sub_main_00133D4C(void);
extern "C" undefined8 sub_main_00146078(void);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_00173E20(...);
extern "C" uint sub_main_002C37C8(int);
extern int data_0068D840;
extern int data_0068D844;
extern int data_0068D848;
extern "C" uint sub_main_002C3690(void)
{
  uint uVar1;
  uint uVar2;
  
  sub_main_00160294(0x68d834);
  if (0 < data_0068D840) {
    data_0068D840 = data_0068D840 + 1;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d834);
    return 0;
  }
  uVar1 = sub_main_00133D4C();
  if ((int)uVar1 < 0) {
    sub_main_00146078();
  }
  uVar1 = sub_main_00173E20((undefined4 *)0x68d844,(Unk_main_vtable_005DAC48 *)"...");
  if (-1 < (int)uVar1) {
    data_0068D848 = data_0068D844;
    uVar2 = sub_main_002C37C8(0x68d848);
    if ((uVar2 & 0x80000000) != 0) {
      if (data_0068D844 != 0) {
        armintr_svc35();
        data_0068D844 = 0;
      }
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d834);
      return uVar2;
    }
    data_0068D840 = 1;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d834);
  return uVar1;
}

