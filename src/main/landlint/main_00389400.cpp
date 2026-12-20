//! 0x00389400 sub_main_00389400
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00389400(u8 *param_1)
{
  code *pcVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x98); uVar2 = uVar2 + 1) {
      pcVar1 = *(code **)(*(u8 **)(param_1 + 0x9c) + uVar2 * 4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1,*(undefined4 *)(*(u8 **)(param_1 + 0xa0) + uVar2 * 4));
      }
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003891d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x90) + 0xc))(*(int **)(param_1 + 0x90));
    return;
  }
  return;
}

