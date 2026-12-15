//@flags: O2
//! 0x004C6854 sub_main_004C6854
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C9138(...);
extern "C" void sub_main_004C6854(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_004C9138(param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
    uVar3 = *(undefined4 *)(iVar1 + 0x2c);
    param_4[2] = *(undefined4 *)(iVar1 + 0x30);
    *param_4 = uVar2;
    param_4[1] = uVar3;
  }
  return;
}

