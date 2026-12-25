//! 0x00421ECC sub_main_00421ECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DFBD4;
//! 0x00421ECC sub_main_00421ECC
extern "C" void sub_main_00421ECC(undefined4 *param_1)
{
  
  int k98 = 0x1e;
  
  int k25 = k98;
  
  *param_1 = (*(&data_005DFBD4));
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = k25;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

