//@flags: O0
//! DllGts:0x0000B9D0 sub_DllGts_0000B9D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0000BA58[];
extern "C" undefined4 sub_DllGts_0000B9D0(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  piVar3 = (int *)(data_0000BA58 + *(int *)(param_1 + 8) * 8);
  uVar1 = piVar3[1];
  pcVar4 = (code *)*piVar3;
  if ((uVar1 & 1) != 0) {
    pcVar4 = *(code **)((u8 *)pcVar4 + *(int *)(param_1 + ((int)uVar1 >> 1)));
  }
  iVar2 = (*pcVar4)();
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 != 0xb) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x20))(*(int **)(param_1 + 0x24));
    }
    return 1;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    **(undefined1 **)(param_1 + 0x10) = 10;
  }
  return 0;
}

