//! 0x004C57F4 sub_main_004C57F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004C57F4 sub_main_004C57F4
extern "C" undefined4 sub_main_004C57F4(u8 *param_1)
{
      uint uVar1_t73;
  u8* param_1_c79;
  bool bVar3;
  uint uVar1;
  
  param_1_c79 = param_1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < **(uint **)(param_1_c79 + 8); uVar2 = uVar2 + 1) {
      uVar1 = *(uint *)(*(int *)(param_1_c79 + 4) + uVar2 * 4);
      uVar1_t73 = uVar1;
      bVar3 = *(char *)(uVar1_t73 + 0x4b) != '\0';
      if (bVar3) {
        uVar1 = (uint)*(byte *)(uVar1 + 0x49);
      }
      if (bVar3 && uVar1 != 0) {
        return 1;
      }
  }
  return 0;
}

