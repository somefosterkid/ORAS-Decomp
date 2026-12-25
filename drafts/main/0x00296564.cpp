//! 0x00296564 sub_main_00296564
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163E00(undefined4 *);
extern int data_005DA40C;
extern int data_005D9E00;
extern "C" void sub_main_00296564(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = data_005DA40C;
  iVar1 = sub_main_00163E00(param_1 + 3);
  *(undefined4 *)(iVar1 + -0xc) = data_005D9E00;
  return;
}

