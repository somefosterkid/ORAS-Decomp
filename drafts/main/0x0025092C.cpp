//! 0x0025092C sub_main_0025092C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6CAC[];
extern u8 data_005D6CAC[];
extern "C" undefined4 * sub_main_0025092C(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = ((int)data_005D6CAC);
  *param_1 = ((int)data_005D6CAC);
  if (*(int **)(iVar1 + 300) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 300) + 4))(*(int **)(iVar1 + 300));
    *(undefined4 *)(iVar1 + 300) = 0;
  }
  if (*(int **)(iVar1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x50) + 4))(*(int **)(iVar1 + 0x50));
  }
  return param_1;
}

