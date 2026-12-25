//! 0x0050F140 sub_main_0050F140
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0050F140(u8 *param_1,int param_2,uint param_3,uint param_4,int param_5)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  if ((param_3 & 0x80) == 0) {
    uVar1 = 0x2722;
  }
  else {
    puVar4 = (uint *)(param_1 + (param_3 & 0xf) * 4 + 0x38);
    param_4 = param_4 | param_5 << 8;
    if (param_2 == 0) {
      *puVar4 = param_4;
    }
    else {
      if (param_2 == 1) {
        uVar2 = *puVar4 & 0xffff | param_4 << 0x10;
      }
      else {
        if (param_2 != 2) {
          return 0x271b;
        }
        iVar3 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + iVar3 * 4);
      }
      *puVar4 = uVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}

