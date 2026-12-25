//! 0x002E6844 sub_main_002E6844
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" bool sub_main_001496B4(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" uint sub_main_002E6E1C(int, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *);
extern bool data_0061711C;
extern "C" uint sub_main_002E6844(int param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DF63C *param_3)
{
  Unk_main_vtable_005DF63C *param_3_c = param_3;
  uint uVar1;
  bool bVar2;
  
  sub_main_00160294(0x66e33c);
  bVar2 = data_0061711C != 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e33c);
  if ((bVar2) || (bVar2 = sub_main_001496B4(), bVar2)) {
    uVar1 = 0xe0e0c7f6;
    if (param_1 != 0 && param_2 != (Unk_main_vtable_005DF63C *)0x0) {
      if (param_3_c < (Unk_main_vtable_005DF63C *)0x65) {
        uVar1 = sub_main_002E6E1C(param_1,param_2,param_3_c);
        return uVar1;
      }
      uVar1 = 0xe0e0c7e9;
    }
  }
  else {
    uVar1 = 0xd8a0c7f8;
  }
  return uVar1;
}

