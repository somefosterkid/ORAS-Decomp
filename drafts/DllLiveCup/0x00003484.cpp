//! DllLiveCup:0x00003484 sub_DllLiveCup_00003484
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_000004D8(...);
extern "C" int sub_DllLiveCup_000004E0(...);
extern "C" int sub_DllLiveCup_000004E8(...);
extern "C" int sub_DllLiveCup_000007E0(int param_1);
extern "C" bool sub_DllLiveCup_00003484(u8 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x24);
  sub_DllLiveCup_000004D0();
  iVar1 = sub_DllLiveCup_000004D8();
  if (iVar1 != 0) {
    { undefined1 *at_0 = (undefined1 *)(*(int *)(iVar2 + 0xc) + 8); *at_0 = 1; }
    sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000004E0();
  }
  iVar1 = sub_DllLiveCup_000007E0(iVar2);
  if (*(int *)(iVar2 + 8) != 0) {
    sub_DllLiveCup_000004E8();
  }
  if (iVar1 != 0) return 0; return 1;
}

