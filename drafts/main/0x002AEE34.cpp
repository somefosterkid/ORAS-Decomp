//@flags: O2
//! 0x002AEE34 sub_main_002AEE34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" undefined4 sub_main_0017D6A0(...);
extern "C" void sub_main_002AEE34(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  char acStack_18 [4];
  uint auStack_14 [2];
  
  acStack_18[0] = -1;
  sub_main_0017D6A0(param_1,acStack_18);
  if (acStack_18[0] == '\0') {
    iVar2 = *(int *)(param_1 + 8);
    { u8 *sb0 = param_1 + 0x4; if (!((uint)(*(int *)(iVar2 + 0x10) - *(int *)(sb0 + 0x8)) < 4)) {
      puVar3 = (uint *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + *(int *)(sb0 + 0x8));
      auStack_14[0] = *puVar3 & 0xffffff | (uint)*(byte *)((int)puVar3 + 3) << 0x18;
      *(int *)(sb0 + 0x8) = *(int *)(sb0 + 0x8) + 4;
    } else {
      *(undefined1 *)(sb0 + 0x0) = 1;
      auStack_14[0] = 0;
    } }
    sub_main_00173464(auStack_24,auStack_14);
    sub_main_00163EB4(param_2,auStack_24);
    return;
  }
  if (acStack_18[0] != '\x01') {
    uStack_1c = ((undefined4)0x80010001);
    uVar1 = sub_main_00173464(auStack_28,&uStack_1c);
    sub_main_00163EB4(param_2,uVar1);
    return;
  }
  uStack_1c = ((undefined4)0x10001);
  uVar1 = sub_main_00173464(auStack_28,&uStack_1c);
  sub_main_00163EB4(param_2,uVar1);
  return;
}

