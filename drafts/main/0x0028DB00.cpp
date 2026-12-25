//! 0x0028DB00 sub_main_0028DB00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0052B818(u8 *, uint *param_2);
extern "C" void sub_main_0028DB00(u8 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)(*(int *)(iVar2 + 0x10) - *(int *)(param_1 + 0xc)) < 8) {
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    puVar3 = (undefined4 *)
             (*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + *(int *)(param_1 + 0xc));
    uVar1 = puVar3[1];
    *(undefined4 *)(param_2 + 8) = *puVar3;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  }
  sub_main_0052B818(param_1,(uint *)(param_2 + 0x10));
  iVar2 = *(int *)(param_1 + 8);
  if (7 < (uint)(*(int *)(iVar2 + 0x10) - *(int *)(param_1 + 0xc))) {
    puVar3 = (undefined4 *)
             (*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + *(int *)(param_1 + 0xc));
    uVar1 = puVar3[1];
    *(undefined4 *)(param_2 + 0x18) = *puVar3;
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
    return;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  return;
}

