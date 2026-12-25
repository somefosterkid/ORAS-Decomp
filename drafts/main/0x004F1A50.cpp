//! 0x004F1A50 sub_main_004F1A50
// fuzzy twin of 0x004F1BA4 sub_main_004F1BA4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00334588(void);
extern u8 data_005DC6A4[];
extern int data_005DC704[];
extern "C" int * sub_main_004F1A50(int *param_1)
{
  int iVar1;
  int *piVar2;
  u16 iVar3;
  
  iVar1 = ((int)data_005DC6A4);
  int * param_1_t50 = param_1;
  piVar2 = param_1_t50 + -0x11;
  iVar3 = ((int)data_005DC6A4) + 0x48;
  *param_1 = ((int)data_005DC6A4) + 0x34;
  u16 iVar3_t22 = iVar3;
  param_1[3] = iVar3_t22;
  *piVar2 = iVar1;
  sub_main_00334588();
  *(int * *)piVar2 = data_005DC704;
  return piVar2;
}