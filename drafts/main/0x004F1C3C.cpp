//! 0x004F1C3C sub_main_004F1C3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00334588(void);
extern int data_005DC6A4;
extern int data_005DC704[];
extern "C" int * sub_main_004F1C3C(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = data_005DC6A4;
  piVar2 = param_1 + -0x14;
  iVar3 = data_005DC6A4 + 0x44;
  param_1[-3] = data_005DC6A4 + 0x30;
  *param_1 = iVar3;
  *piVar2 = iVar1;
  sub_main_00334588();
  *(int * *)piVar2 = data_005DC704;
  return piVar2;
}

