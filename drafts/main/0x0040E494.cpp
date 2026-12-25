//! 0x0040E494 sub_main_0040E494
#include "types.h"
#include "Unk_main_vtable_005DD974.h"
#include "main/Unk_sub_004E6AF0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0040EC4C(...);
extern "C" void sub_main_0040ED94(...);
extern "C" void sub_main_0040EED4(...);
extern "C" uint sub_main_004E5FE0(...);
extern "C" Unk_sub_004E6AF0_Arg0 * sub_main_004E600C(...);
extern "C" uint sub_main_004E69E4(...);
extern "C" uint sub_main_004E6AF0(...);
extern "C" void sub_main_0040E494(undefined4 param_1,byte *param_2)
{
  Unk_sub_004E6AF0_Arg0 *a0;
  uint uVar1;
  uint uVar2;
  Unk_main_vtable_005DD974 *pUVar3;
  
  a0 = (Unk_sub_004E6AF0_Arg0 *)sub_main_004E600C(param_2);
  uVar1 = sub_main_004E5FE0(param_2);
  if ((*(uint *)(uVar1 + 0xc) & 1) != 0) {
    uVar2 = sub_main_004E6AF0(a0);
    if (uVar2 == 0) {
      sub_main_0040EC4C(param_1,param_2);
      return;
    }
    if ((*(uint *)(uVar1 + 0xc) & 1) != 0) {
      return;
    }
  }
  uVar1 = sub_main_004E6AF0(a0);
  if (uVar1 != 0) {
    pUVar3 = (Unk_main_vtable_005DD974 *)sub_main_004E600C(param_2);
    uVar1 = sub_main_004E69E4(pUVar3);
    if (uVar1 == 1) {
      sub_main_0040EED4(param_1,param_2);
      return;
    }
    if (uVar1 == 2) {
      sub_main_0040ED94(param_1,param_2);
      return;
    }
  }
  return;
}

