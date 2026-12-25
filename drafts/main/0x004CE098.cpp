//@flags: O2
//! 0x004CE098 sub_main_004CE098
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004CE098 sub_main_004CE098
extern "C" int sub_main_004CE098(u8 *param_1)
{
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  iVar2 = 0;
  if ((piVar4 = *(int **)(*(int *)(param_1 + 0x88) + 4)) != *(int **)(*(int *)(param_1 + 0x88) + 8)) do {
    uVar3 = 0;
    uVar5 = *(uint *)(*piVar4 + 0x224);
    while (uVar3 < uVar5) {
        iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x22c) + (uVar3 * 4)) + 0x4c) + 0xcc
                                );
        uVar3 = uVar3 + 1;
    } piVar4 = piVar4 + 1; } while (piVar4 != *(int **)(*(int *)(param_1 + 0x88) + 8));
  return iVar2;
}

