//! 0x00354CBC sub_main_00354CBC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(...);
extern "C" void sub_main_00354CBC(u8 *param_1,int param_2)

{
  u8 *iVar1;
  
  iVar1 = *(u8 **)(*(u8 **)(param_1 + 4) + param_2 * 4);
  if (*(int *)(iVar1 + 0x20) != 0) {
    sub_main_00139DA4();
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined1 *)(iVar1 + 4) = 0;
  return;
}

