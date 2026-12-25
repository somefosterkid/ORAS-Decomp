//@flags: O2
//! 0x0025D86C sub_main_0025D86C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" void sub_main_00178FC0(...);
extern u32 data_00598B8C[];
extern u32 data_0025D8D0[];
extern int data_005D66D0;
extern "C" void sub_main_0025D86C(u8 *param_1)
{
  int iVar1;
  int iStack_20 [5];
  int *puStack_14;
  
  iVar1 = *data_00598B8C;
  sub_main_00163BAC(iStack_20);
  if (iVar1 < iStack_20[0] - *(int *)(param_1 + 0x40)) {
    iStack_20[1] = *data_0025D8D0;
    iStack_20[2] = data_0025D8D0[1];
    puStack_14 = ((int *)"");
    iStack_20[0] = data_005D66D0;
    sub_main_00178FC0(param_1,iStack_20);
  }
  return;
}

