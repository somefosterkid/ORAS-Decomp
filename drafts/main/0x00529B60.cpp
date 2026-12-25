//! 0x00529B60 sub_main_00529B60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00143668(...);
extern "C" void sub_main_00160294(...);
extern int data_00687BF8;
extern int data_00687C34;
extern int data_00687C70;
extern int data_00687CAC;
extern "C" void sub_main_00529B60(void)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  sub_main_00160294(&data_00687CAC);
  iVar3 = 0;
  do {
    puVar1 = *(undefined4 **)((u8 *)&data_00687C34 + iVar3 * 4);
    while (puVar1 != (undefined4 *)0x0) {
      iVar2 = puVar1[2];
      *(int *)((u8 *)&data_00687C34 + iVar3 * 4) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      sub_main_00143668(puVar1);
      puVar1 = *(undefined4 **)((u8 *)&data_00687C34 + iVar3 * 4);
    }
    *(undefined4 *)((u8 *)&data_00687C70 + iVar3 * 4) = 0;
    *(undefined4 *)((u8 *)&data_00687BF8 + iVar3 * 4) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xf);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00687CAC);
  return;
}

