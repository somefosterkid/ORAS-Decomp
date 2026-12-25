//! 0x001873A4 sub_main_001873A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001873A4(u8 *param_1,undefined4 *param_2)
{
  u8 *param_1_c = param_1;
  int iVar1;
  
  *(undefined4 *)(param_1_c + 0xc) = *param_2;
  *(undefined4 *)(param_1_c + 0x10) = param_2[1];
  *(undefined2 *)(param_1_c + 0x14) = *(undefined2 *)(param_2 + 2);
  iVar1 = *(int *)(param_1_c + 0x68);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1_c + 0xc);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1_c + 0x10);
  *(undefined2 *)(iVar1 + 0x1c) = *(undefined2 *)(param_1_c + 0x14);
  *(ushort *)(iVar1 + 0x6c) = *(ushort *)(iVar1 + 0x6c) | 0x10;
  return;
}

