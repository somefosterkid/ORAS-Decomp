//@flags: fpregO2
//! DllBattle:0x000626B4 sub_DllBattle_000626B4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattle_000626B4(u8 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 + param_4 * 0xc;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    uVar2 = *(undefined4 *)(param_1 + 0x210);
    *param_2 = *(undefined4 *)(param_1 + 0x208);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x238);
    uVar2 = *(undefined4 *)(param_1 + 0x23c);
    param_3[2] = *(undefined4 *)(param_1 + 0x240);
    *param_3 = uVar1;
    param_3[1] = uVar2;
  }
  return;
}

