//! 0x0049058C sub_main_0049058C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0049058C(u8 *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar2 = 0;
    do {
      iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 0xe0) + 0xfc))(*(int **)(param_1 + 0xe0),uVar2);
      if ((iVar1 == 0) &&
         (iVar1 = (**(code **)(*(u8 **)*(int **)(param_1 + 0xe0) + 0xf8))(*(int **)(param_1 + 0xe0),uVar2),
         iVar1 == 0)) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
  }
  return 1;
}

