//@flags: fpregO2
//! 0x002B44FC sub_main_002B44FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002B44FC sub_main_002B44FC
extern "C" undefined4 sub_main_002B44FC(u8 *param_1,int *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  u8 * param_1_t58 ;
  if (!((iVar1 <= 0))) { *(undefined1 *)(*param_2 + 8) = 0; } else { *(undefined1 *)(*param_2 + 8) = 0x11; }
  param_1_t58 = param_1;
  if (!(iVar1 <= 0)) {
    *(undefined2 *)(*param_2 + 10) = 0x5e;
  } else {
    *(undefined1 *)(*param_2 + 10) = 0;
  }
  *(int *)(param_1_t58 + 0x10) = *(int *)(0x10 + param_1_t58) + 1;
  return 0;
}

