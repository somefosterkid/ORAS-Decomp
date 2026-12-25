//! 0x001722DC sub_main_001722DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_001722D0(byte *, int);
extern "C" void sub_main_001722DC(u8 *param_1,byte *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((puVar2 = (undefined4 *)sub_main_001722D0(param_2,0)) == (undefined4 *)0x0) {
    if ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x10) - *(int *)(param_1 + 0xc)) < 8) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
    }
    return;
  }
  iVar3 = *(int *)(param_1 + 8);
  if ((uint)(*(int *)(iVar3 + 0x10) - *(int *)(param_1 + 0xc)) < 8) {
    *(undefined1 *)(param_1 + 4) = 1;
    *puVar2 = 0;
    puVar2[1] = 0;
    return;
  }
  puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + *(int *)(param_1 + 0xc));
  uVar1 = *puVar4;
  puVar2[1] = puVar4[1];
  *puVar2 = uVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  return;
}

