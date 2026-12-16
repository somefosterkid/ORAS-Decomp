//! DllStartMenu:0x000004C0 sub_DllStartMenu_000004C0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllStartMenu_00000180(...);
extern "C" int sub_DllStartMenu_00000190(...);
extern "C" undefined4 sub_DllStartMenu_000004C0(u8 *param_1, s32 af_p1, s32 af_p2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllStartMenu_00000190(param_1, af_p1, af_p2);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x10) == 3) {
      sub_DllStartMenu_00000180(*(undefined4 *)(param_1 + 0x18),1);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}

