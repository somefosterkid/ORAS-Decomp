//@flags: O2
//! 0x00517ECC sub_main_00517ECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00517ECC(undefined4 *param_1,undefined1 *param_2)
{
  undefined4 uVar1;
  uint iVar2;
  
  iVar2 = 8;
  do {
    uVar1 = *param_1;
    iVar2 = iVar2 + -1;
    *param_2 = (char)((uint)uVar1 >> 0x18);
    param_2[1] = (char)((uint)uVar1 >> 0x10);
    param_2[2] = (char)((uint)uVar1 >> 8);
    param_2[3] = (char)uVar1;
    param_2 = param_2 + 4;
    param_1 = param_1 + 1;
  } while (iVar2 != 0);
  return 0;
}

