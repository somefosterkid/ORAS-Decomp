//! 0x0050CB1C sub_main_0050CB1C
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" undefined4 sub_main_001D69CC(...);
extern "C" undefined4 sub_main_001DBE68(...);
extern int data_00631208;
extern "C" undefined4 sub_main_0050CB1C(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  sub_main_00160294(&data_00631208);
  if (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 8)) {
    iVar2 = *(int *)(param_1 + 0x30);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00631208);
    uVar1 = sub_main_001D69CC(param_1,param_2,0, 0);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 * 4) = uVar1;
    uVar1 = sub_main_001DBE68(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = uVar1;
    sub_main_00160294(&data_00631208);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 8)) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00631208);
    return 1;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_00631208);
  return 0;
}

