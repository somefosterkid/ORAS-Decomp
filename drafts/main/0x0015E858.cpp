//! 0x0015E858 sub_main_0015E858
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1, s32);
extern "C" void sub_main_0015E858(int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  
  if (param_1_c != (int *)0x0) {
    iVar1 = param_1_c[1];
    if (*param_1_c != iVar1) {
      param_1_c[1] = iVar1 - (iVar1 - *param_1_c & 0xfffffffcU);
    }
    *param_1_c = 0;
    iVar1 = *param_1_c;
    param_1_c[1] = 0;
    param_1_c[2] = 0;
    sub_main_00160F18(iVar1, 0);
    return;
  }
  return;
}

