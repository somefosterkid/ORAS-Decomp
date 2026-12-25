//@flags: O2
//! 0x002C72F4 sub_main_002C72F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int param_1);
//! 0x002C72F4 sub_main_002C72F4
extern "C" undefined4 sub_main_002C72F4(u8 *param_1,int param_2)
{
  int k72 = 1;
  undefined4 uVar1;
  undefined4 uVar1_c;
  int param_2_c38;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x790);
  param_2_c38 = param_2;
  for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
      if (*(int *)(param_1 + uVar2 * 4 + 0x788) == param_2_c38) {
        return 0;
      }
  }
  if (uVar3 == 0) {
    *(int *)(param_1 + 0x788) = param_2;
    *(undefined4 *)(param_1 + 0x790) = 1;
    return 0;
  }
  uVar1 = sub_main_00125918(0x24);
  uVar1_c = uVar1;
  return uVar1_c;
}

