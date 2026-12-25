//@flags: O2
//! 0x0052A858 sub_main_0052A858
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00143668(...);
extern "C" void sub_main_00160294(...);
extern int data_00687C70;
extern int data_00687C34;
extern int data_00687C70;
extern int data_00687CAC;
//! 0x0052A858 sub_main_0052A858
extern "C" undefined4 sub_main_0052A858(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  s8 iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    sub_main_00143668();
  }
  *(Unk_main_vtable_005DF63C **)(param_1 + 0x6c) = param_2;
  iVar1 = *(int *)(param_1 + 0x60);
  sub_main_00160294(&data_00687CAC);
  if (*(int *)(&data_00687C34 + iVar1 * 4) != 0) {
    iVar2 = *(int *)(*(int *)(&data_00687C34 + iVar1 * 4) + 8);
    *(int *)(&data_00687C70 + iVar1 * 4) = *(int *)(&data_00687C70 + iVar1 * 4) + -1;
    *(int *)(&data_00687C34 + iVar1 * 4) = iVar2;
    if (!(iVar2 == 0)) {
      *(undefined4 *)(iVar2 + 4) = 0;
    } else {
      *(undefined4 *)(&data_00687C70 + iVar1 * 4) = 0;
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00687CAC);
  return *(undefined4 *)(&data_00687C70 + iVar1 * 4);
}

