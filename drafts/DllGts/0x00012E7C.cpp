//! DllGts:0x00012E7C sub_DllGts_00012E7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllGts_00012E7C(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0x14) * 8;
  uVar1 = *(uint *)(iVar2 + 0x1e0bc);
  pcVar3 = *(code **)(iVar2 + 0x1e0b8);
  if ((uVar1 & 1) != 0) {
    pcVar3 = *(code **)((u8 *)pcVar3 + *(int *)(param_1 + ((int)uVar1 >> 1)));
  }
  { u8 *sb0 = param_1 + 0xC; iVar2 = (*pcVar3)();
  *(int *)(sb0 + 0x8) = iVar2;
  if (iVar2 != 0x1d) {
    if (*(int **)(sb0 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(sb0 + 0x18) + 0x20))(*(int **)(sb0 + 0x18));
    }
    return 1;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    **(undefined1 **)(sb0 + 0x4) = 10;
  } }
  return 0;
}

