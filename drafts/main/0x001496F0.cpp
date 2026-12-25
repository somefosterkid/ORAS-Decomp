//! 0x001496F0 sub_main_001496F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" bool sub_main_001496B4(void);
extern "C" int sub_main_0015F2BC(void);
extern "C" void sub_main_00160294(int param_1);
extern "C" undefined4 sub_main_00165D18(void);
extern bool data_0061711C;
extern "C" undefined4 sub_main_001496F0(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  sub_main_00160294(0x66e33c);
  bVar3 = data_0061711C != 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e33c);
  if ((bVar3) || (bVar3 = sub_main_001496B4(), bVar3)) {
    iVar2 = sub_main_0015F2BC();
    if (iVar2 == 0) {
      uVar1 = 0xd8a0c405;
    }
    else if (param_1 == (int *)0x0) {
      uVar1 = 0xe0e0c7f6;
    }
    else {
      if (*param_1 != 0) {
        uVar1 = sub_main_00165D18();
        return uVar1;
      }
      uVar1 = 0xe0e0c7f7;
    }
  }
  else {
    uVar1 = 0xd8a0c7f8;
  }
  return uVar1;
}

