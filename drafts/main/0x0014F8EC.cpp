//! 0x0014F8EC sub_main_0014F8EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00168DCC(int param_1);
extern "C" void sub_main_00168E3C(int param_1);
extern "C" void sub_main_0014F8EC(int param_1,undefined2 param_2)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  sub_main_00168E3C(param_1);
  if ((*(ushort *)(*(int *)(param_1 + 8) + 4) & 4) == 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = 0x694514;
  }
  *(undefined2 *)(iVar1 + 10) = param_2;
  sub_main_00168DCC(param_1);
  return;
}

