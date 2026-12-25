//! DllGts:0x0001731C sub_DllGts_0001731C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000031C(u8 *);
extern "C" undefined4 sub_DllGts_0001731C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x54);
  switch (iVar1) {
  case 0:
      {
    uVar2 = 1;
      }
      break;
  case 1:
      {
    uVar2 = 2;
      }
      break;
  default:
      {
      if (iVar1 == 2) {
        if (*(int **)(param_1 + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x20) + 0x18))(*(int **)(param_1 + 0x20));
          { undefined4 *at_0 = (undefined4 *)(param_1 + 0x20); *at_0 = 0; }
        }
        sub_DllGts_0000031C(param_1 + 0x24);
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
      }
      return *(undefined4 *)(param_1 + 0x14);
      }
      break;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return 1;
}

