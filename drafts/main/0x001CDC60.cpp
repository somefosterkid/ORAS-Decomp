//! 0x001CDC60 sub_main_001CDC60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x001CDC60 sub_main_001CDC60
extern "C" int sub_main_001CDC60(u8 *param_1,u8 *param_2,u8 *param_3)
{
  uint uVar4;
  uint uVar3;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_3 + 0x148) == 0) {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_2 + 8);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = *(int *)(param_1 + 8) - 1;
    if (-1 < (int)uVar1) {
      do {
        uVar4 = *(uint *)(*(int *)(param_1 + 4) + uVar1 * 4);
        uVar3 = *(uint *)(*(int *)(param_2 + 4) + uVar1 * 4);
        if (uVar4 != uVar3) {
          if (uVar4 > uVar3) {
            return 1;
          }
          return -1;
        }
        uVar1 = uVar1 - 1;
      } while (uVar1 < 0x80000000);
    }
  }
  return 0;
}

