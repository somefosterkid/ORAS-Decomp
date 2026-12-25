//! 0x00203784 sub_main_00203784
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(...);
extern "C" undefined4 sub_main_00203784(u8 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uVar2 = *param_2;
  uVar1 = param_2[1];
  uStack_18 = (undefined1)uVar2;
  uStack_14 = (undefined1)uVar1;
  uStack_17 = (undefined1)((uint)uVar2 >> 8);
  uStack_13 = (undefined1)((uint)uVar1 >> 8);
  uStack_12 = (undefined1)((uint)uVar1 >> 0x10);
  uStack_16 = (undefined1)((uint)uVar2 >> 0x10);
  uStack_11 = (undefined1)((uint)uVar1 >> 0x18);
  uStack_15 = (undefined1)((uint)uVar2 >> 0x18);
  sub_main_001797F0(*(Unk_main_vtable_005DA7C0 **)(param_1 + 8),&uStack_18,8,0xffffffff);
  return 1;
}

