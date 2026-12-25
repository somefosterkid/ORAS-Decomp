//@flags: O2
//! 0x0042FB94 sub_main_0042FB94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_0010EB4C(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001F1A00(void);
extern "C" void sub_main_0042FB94(void)
{
  int iVar1;
  int ua_r5;
  int ist_00000014;
  
  iVar1 = sub_main_001F1A00();
  if (iVar1 < 0) {
    ist_00000014 = iVar1;
    sub_main_00160294(ua_r5 + 0x34);
    if (*(int *)(ua_r5 + 0x2c) != 0) {
      undefined4 ist_00000000;
      int ua_r8;
      undefined4 ua_r7;
      int sk_00000014;
      int sk_00000000;
      ist_00000000 = ua_r7;
      sub_main_0010EB4C((uint)&sk_00000000);
      if (ist_00000014 == ua_r8) {
        undefined4 ua_r9;
        ist_00000000 = ua_r9;
      }
      (**(code **)(**(int **)(ua_r5 + 0x2c) + 4))
                (*(int **)(ua_r5 + 0x2c),&sk_00000014,ist_00000000);
    }
  }
  else {
    int ua_r4;
    sub_main_00160294(ua_r4 + 0x218);
    *(undefined1 *)(ua_r4 + 0x210) = 1;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(ua_r4 + 0x218);
    ist_00000014 = iVar1;
    sub_main_00160294(ua_r5 + 0x34);
    if (*(undefined4 **)(ua_r5 + 0x2c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(ua_r5 + 0x2c))();
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(ua_r5 + 0x34);
  return;
}

