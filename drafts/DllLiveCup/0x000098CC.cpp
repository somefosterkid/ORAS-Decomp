//@flags: fpreg
//! DllLiveCup:0x000098CC sub_DllLiveCup_000098CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_00000588(...);
extern "C" bool sub_DllLiveCup_000098CC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  switch ((*(int *)(param_1 + 0x34))) {
  case 0:
      {
    iVar2 = *(int *)(param_1 + 0x14);
    uVar1 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_00000588(uVar1,0);
    *(undefined1 *)(iVar2 + 0x1e) = 1;
    *(undefined4 *)(param_1 + 0x34) = 1;
      }
      break;
  case 1:
      {
    if (((*(char *)(*(int *)(param_1 + 0x14) + 0x1d)) != '\0')) {
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0x39) = 0x13;
  }
      }
      break;
  }
  return (*(char *)(param_1 + 0x38)) == '\x01';
}

