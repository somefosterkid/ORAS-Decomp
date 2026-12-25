//@flags: O2
//! 0x001D35C4 sub_main_001D35C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B5454[];
extern "C" bool sub_main_001D35C4(int param_1,int param_2,undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 <= 0x28) {
    iVar1 = ((int)data_005B5454) + param_1 * 0x90 + param_2 * 0xc;
    uVar2 = *(undefined4 *)(iVar1 + -0x8c);
    uVar3 = *(undefined4 *)(iVar1 + -0x88);
    param_3[2] = *(undefined4 *)(iVar1 + -0x84);
    *param_3 = uVar2;
    param_3[1] = uVar3;
  }
  return param_1 <= 0x28;
}

