//! DllLiveCup:0x00009988 sub_DllLiveCup_00009988
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(int, int, int);
extern "C" int sub_DllLiveCup_00000738(...);
extern "C" undefined4 sub_DllLiveCup_00000740(...);
extern int data_00003994;
extern "C" bool sub_DllLiveCup_00009988(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllLiveCup_00000738(&data_00003994 + **(int **)(param_1 + 8),1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0x39) = 0xd;
  } else {
    uVar2 = sub_DllLiveCup_00000740(**(int **)(param_1 + 8) + 0x171bc);
    **(undefined1 **)(param_1 + 0x18) = (char)uVar2;
    switch(uVar2) {
    case 2:
      *(undefined1 *)(param_1 + 0x38) = 1;
      { undefined1 *at_3 = (undefined1 *)(param_1 + 0x39); *at_3 = 0xe; }
      break;
    case 1:
      *(undefined1 *)(param_1 + 0x38) = 1;
      { undefined1 *at_5 = (undefined1 *)(param_1 + 0x39); *at_5 = 5; }
      break;
    case 0:
    case 3:
    case 4:
      *(undefined1 *)(param_1 + 0x38) = 1;
      { undefined1 *at_7 = (undefined1 *)(param_1 + 0x39); *at_7 = 2; }
      break;
    default:
      sub_DllLiveCup_000001A8(0, 0, 0);
      *(undefined1 *)(param_1 + 0x38) = 1;
      { undefined1 *at_9 = (undefined1 *)(param_1 + 0x39); *at_9 = 0x12; }
      break;
    }
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}

