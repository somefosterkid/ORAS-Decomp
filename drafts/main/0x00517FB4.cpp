//! 0x00517FB4 sub_main_00517FB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00517FB4(u8 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)
{
  int *piVar1;
  
  if (param_2 == 2) {
    *(int * *)param_4 = ((int *)"...");
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 =((int *)"#'");
    if (param_2 != 0x1001) {
      piVar1 = *(int **)(param_1 + 4);
    }
    if (param_2 != 0x1001 && piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00517dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
      return piVar1;
    }
  }
  return piVar1;
}

