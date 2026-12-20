//! 0x002B4718 sub_main_002B4718
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002B4718 sub_main_002B4718
extern "C" undefined4 sub_main_002B4718(u8 *param_1,int *param_2)
{
  int iVar1;
  
  if (!((*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14) + -1) ||
     (*(short *)(*(u8 **)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 2 + 2) != 0x5e))) {
    *(undefined1 *)(*(u8 **)param_2 + 8) = 3;
    iVar1 = *(int *)(param_1 + 0x10) + 2;
  } else {
    *(undefined1 *)(*(u8 **)param_2 + 8) = 2;
    iVar1 = *(int *)(param_1 + 0x10) + 1;
  }
  *(int *)(param_1 + 0x10) = iVar1;
  u8 * param_1_t97 = param_1;
  *(int *)(param_1_t97 + 0x18) = *(int *)(param_1_t97 + 0x18) + 1;
  return 0;
}

