//! DllLiveCup:0x00001AC4 sub_DllLiveCup_00001AC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_0000018C;
extern int data_0000BB54;
extern "C" int sub_DllLiveCup_00000188(...);   // CRO import stub (Ghidra: jump through data_0000018C)
extern "C" void sub_DllLiveCup_00001AC4(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  *param_1 = data_0000BB54;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    param_1[6] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00000188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllLiveCup_00000188(param_1);
  return;
}

