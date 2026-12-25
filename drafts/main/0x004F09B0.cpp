//@flags: O1
//! 0x004F09B0 sub_main_004F09B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00432C4C(void);
extern int data_005E001C;
extern int data_005DFFBC;
extern "C" void sub_main_004F09B0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = data_005E001C + 0x54;
  iVar2 = data_005E001C + 0x80;
  param_1[-4] = data_005E001C;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  sub_main_00432C4C();
  param_1[-4] = data_005DFFBC;
  if ((char)param_1[-3] != '\0') {
    *(undefined1 *)(param_1 + -3) = 0;
    param_1[-2] = 0;
    param_1[-1] = 0;
  }
  return;
}

