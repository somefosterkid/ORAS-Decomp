//! 0x0024220C sub_main_0024220C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint * sub_main_002040E8(...);
extern "C" void sub_main_0024220C(s32 unused, byte *param_1)
{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xac);
  puVar1 = (uint *)sub_main_002040E8(param_1,0);
  if (puVar1 == (uint *)0x0) {
    if ((uint)(*(int *)(*(int *)(iVar4 + 8) + 0x10) - *(int *)(iVar4 + 0xc)) < 4) {
      *(undefined1 *)(iVar4 + 4) = 1;
    }
    else {
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 4;
    }
  }
  else {
    iVar2 = *(int *)(iVar4 + 8);
    if ((uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar4 + 0xc)) < 4) {
      *(undefined1 *)(iVar4 + 4) = 1;
      *puVar1 = 0;
    }
    else {
      puVar3 = (uint *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + *(int *)(iVar4 + 0xc));
      *puVar1 = *puVar3 & 0xffffff | (uint)*(byte *)((int)puVar3 + 3) << 0x18;
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 4;
    }
  }
  puVar1 = (uint *)sub_main_002040E8(param_1,1);
  if (puVar1 != (uint *)0x0) {
    iVar2 = *(int *)(iVar4 + 8);
    if ((uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar4 + 0xc)) < 4) {
      *(undefined1 *)(iVar4 + 4) = 1;
      *puVar1 = 0;
    }
    else {
      puVar3 = (uint *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + *(int *)(iVar4 + 0xc));
      *puVar1 = *puVar3 & 0xffffff | (uint)*(byte *)((int)puVar3 + 3) << 0x18;
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 4;
    }
    return;
  }
  if ((uint)(*(int *)(*(int *)(iVar4 + 8) + 0x10) - *(int *)(iVar4 + 0xc)) < 4) {
    *(undefined1 *)(iVar4 + 4) = 1;
  }
  else {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 4;
  }
  return;
}

