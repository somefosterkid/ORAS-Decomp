//! 0x00505CBC sub_main_00505CBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00505CBC(int *param_1,int *param_2,int *param_3)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 0x10) + *param_1;
  }
  if (((int)param_2 < param_1[8]) || (param_1[10] <= (int)param_2)) {
    bVar2 = param_2 == (int *)0x0;
    if (0 <= (int)param_2) {
      param_1 = (int *)param_1[0xb];
      bVar2 = param_1 == param_2;
    }
    if (!bVar2 && (0 <= (int)param_2 && (int)param_2 <= (int)param_1)) {
      *param_3 = iVar1 + (int)param_2;
      return 0;
    }
  }
  *param_3 = 0;
  return 5;
}

