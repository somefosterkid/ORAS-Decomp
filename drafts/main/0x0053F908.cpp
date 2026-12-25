//! 0x0053F908 sub_main_0053F908
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0053F908(int *param_1,u8 *param_2,int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_3 + 0x20);
  iVar2 = *(int *)(*param_3 + 0x1c);
  *param_1 = iVar2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x1c) = iVar2;
  }
  *(undefined4 *)(*param_3 + 0x20) = 0;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 0x20) = iVar1;
  }
  *(undefined4 *)(*param_3 + 0x1c) = 0;
  if (*(int *)(param_2 + 4) == *param_3) {
    *(int *)(param_2 + 4) = *param_1;
  }
  if (*(int *)(param_2 + 8) == *param_3) {
    *(int *)(param_2 + 8) = iVar1;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
  return;
}

