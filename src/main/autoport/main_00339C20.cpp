//! 0x00339E08 sub_main_00339E08
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_00339E08(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 4) + 0x34))(*(int **)(param_1 + 4),param_2);
  iVar2 = (**(code **)(*(u8 **)*(int **)(param_1 + 8) + 0x34))(*(int **)(param_1 + 8),param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      return 1;
    }
  }
  else {
    uVar3 = 1;
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return uVar3;
}

