//@flags: O2
//! DllBattleMatch:0x00006C74 sub_DllBattleMatch_00006C74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000734(...);
extern "C" void sub_DllBattleMatch_00006C74(u8 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint uStack_30[7];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  { u8 *sb0 = param_2 + 0x4; iVar2 = *(int *)(sb0 + 0x0);
  if (iVar2 == *(int *)(sb0 + 0x4)) {
    uVar1 = 0xc;
  }
  else {
    for (; *(int *)(sb0 + 0x4) != iVar2; iVar2 = iVar2 + 0x40) {
      uStack_1c = 0;
      uStack_30[0] = *(uint *)(iVar2 + 0x18) / 1000;
      if (*(int *)(iVar2 + 0x20) - (int)*(undefined4 **)(iVar2 + 0x1c) >> 2 == 0) {
        uStack_2c = 0;
      }
      else {
        uStack_2c = **(undefined4 **)(iVar2 + 0x1c);
      }
      if ((uint)(*(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x1c) >> 2) < 2) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 4);
      }
      uStack_24 = *(undefined4 *)(iVar2 + 0x28);
      uStack_20 = *(undefined4 *)(iVar2 + 0x2c);
      sub_DllBattleMatch_00000734(*(undefined4 *)(param_1 + 0x18),&uStack_30[0]);
    }
    uVar1 = 2;
  } }
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  return;
}

