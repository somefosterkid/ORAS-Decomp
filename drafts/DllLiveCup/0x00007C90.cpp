//! DllLiveCup:0x00007C90 sub_DllLiveCup_00007C90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_00000518(...);
extern "C" int sub_DllLiveCup_00000520(...);
extern "C" int sub_DllLiveCup_000005E8(...);
extern "C" int sub_DllLiveCup_000005F0(...);
extern "C" int sub_DllLiveCup_000005F8(...);
extern "C" void sub_DllLiveCup_00007D94(int param_1);
extern "C" bool sub_DllLiveCup_00007C90(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    sub_DllLiveCup_00007D94(param_1);
    break;
  case 1:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x50));
    sub_DllLiveCup_00000258();
    iVar1 = sub_DllLiveCup_00000520();
    if (iVar1 == 4) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0x12;
    }
    break;
  case 2:
    uVar2 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar2,1);
    sub_DllLiveCup_000005F0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x34) = 3;
    break;
  case 3:
    iVar1 = sub_DllLiveCup_000005F8(*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      uVar2 = sub_DllLiveCup_000004D0();
      sub_DllLiveCup_000005E8(uVar2,0);
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 5;
    }
    else if (iVar1 != 1) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xf;
    }
    break;
  case 4:
    break;
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}

