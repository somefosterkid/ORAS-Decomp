//! 0x0017330C sub_main_0017330C
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0017330C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  undefined1 uStack_18 [12];
  
  uVar2 = *(uint *)(*(int *)(param_1_c + 8) + 0x10);
  *(undefined4 *)(*(int *)(param_1_c + 8) + 0x10) = 0;
  iVar1 = uVar2 - 4;
  uStack_18[0] = (undefined1)iVar1;
  uStack_18[1] = (undefined1)((uint)iVar1 >> 8);
  uStack_18[2] = (undefined1)((uint)iVar1 >> 0x10);
  uStack_18[3] = (undefined1)((uint)iVar1 >> 0x18);
  sub_main_001797F0(*(Unk_main_vtable_005DA7C0 **)(param_1_c + 8),uStack_18,4,0xffffffff);
  iVar1 = *(int *)(param_1_c + 8);
  if (uVar2 <= (uint)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x18))) {
    *(uint *)(iVar1 + 0x10) = uVar2;
  }
  return;
}

