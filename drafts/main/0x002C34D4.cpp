//! 0x002C34D4 sub_main_002C34D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002C34D4 sub_main_002C34D4
extern "C" void sub_main_002C34D4(u8 *param_1,int param_2)
{
  u8* param_1_c75 = param_1;
  int k44 = 0;
  s32 k37 = k44;
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 < 0) {
    iVar1 = k37;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = *(int *)(param_1 + 0x68);
  if (param_2 < 0) {
    param_2 = 0;
  }
  u16 param_2_t24 = param_2;
  *(int *)(iVar1 + 0x20) = param_2_t24;
  *(ushort *)(iVar1 + 0x6c) = *(ushort *)(iVar1 + 0x6c) | 2;
  return;
}

