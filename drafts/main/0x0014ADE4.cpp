//! 0x0014ADE4 sub_main_0014ADE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0014ADE4(s32 unused, u8 *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (!(*(char *)(param_1 + 0x18c) == '\0')) {
    iVar1 = 0;
  } else {
    uVar2 = *(uint *)(param_1 + 0x184);
    uVar3 = *(uint *)(param_1 + 0x188);
    if (uVar2 < uVar3) {
      if (uVar3 < param_2 + uVar2) {
        return 0;
      }
      *(uint *)(param_1 + 0x184) = param_2 + uVar2;
      iVar1 = *(int *)(param_1 + 0x17c) + uVar2 * 4;
    }
    else if (!(*(uint *)(param_1 + 0x180) < uVar2 + param_2)) {
      *(uint *)(param_1 + 0x184) = uVar2 + param_2;
      iVar1 = *(int *)(param_1 + 0x17c) + uVar2 * 4;
    } else {
      if (uVar3 < param_2) {
        return 0;
      }
      *(uint *)(param_1 + 0x184) = param_2;
      iVar1 = *(int *)(param_1 + 0x17c);
    }
    if ((iVar1 != 0) && (*(uint *)(param_1 + 0x184) == uVar3)) {
      *(undefined1 *)(param_1 + 0x18c) = 1;
    }
  }
  return iVar1;
}

