//@flags: fpreg
//! 0x00169B10 sub_main_00169B10
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_main_00173F0C(...);
extern "C" undefined4 * sub_main_003016E0(...);
//! 0x00169B10 sub_main_00169B10
extern "C" void sub_main_00169B10(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5, int param_6,undefined1 param_7)
{
  undefined2 uVar1;
  u8 *iVar2;
  
  iVar2 = *(u8 **)param_1;
  sub_main_003016E0(iVar2,0xb8);
  *(undefined1 *)(iVar2 + 2) = param_2;
  *(undefined1 *)(iVar2 + 4) = param_3;
  *(undefined1 *)(iVar2 + 5) = param_4;
  *(undefined1 *)(iVar2 + 6) = param_7;
  *(undefined1 *)(iVar2 + 7) = 0x41;
  if (param_5 != 0 || param_6 != 0) {
    *(int *)(iVar2 + 8) = param_5;
    *(int *)(iVar2 + 0xc) = param_6;
  }
  *(undefined1 *)(iVar2 + 3) = 0;
  uVar1 = sub_main_00173F0C((Unk_main_vtable_005E1930 *)(*(u8 **)param_1 + 2),0xb6,0xffff);
  *(undefined2 *)*param_1 = uVar1;
  return;
}

