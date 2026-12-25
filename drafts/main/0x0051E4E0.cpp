//! 0x0051E4E0 sub_main_0051E4E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001CF2E0(...);
extern "C" uint sub_main_001CF494(...);
extern "C" uint sub_main_001CF53C(...);
extern "C" uint sub_main_001CF5D0(...);
extern "C" uint sub_main_0051E4E0(u8 *param_1,undefined4 param_2,int param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0x271c;
  }
  else {
    if ((*(uint *)(param_1 + 0x20) & 0x400) == 0) {
      uVar1 = sub_main_001CF2E0((byte *)*puVar2);
      if (uVar1 != 0) {
        return uVar1;
      }
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x400;
    }
    if (param_3 == 0) {
      uVar1 = sub_main_001CF5D0(puVar2[1],param_2);
    }
    else {
      uVar1 = sub_main_001CF53C(puVar2[1], param_2);
    }
    if (uVar1 == 0) {
      uVar1 = sub_main_001CF494(puVar2[1],0x6f,*puVar2);
      return uVar1;
    }
  }
  return uVar1;
}

