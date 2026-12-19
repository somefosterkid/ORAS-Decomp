//! 0x002A5B74 sub_main_002A5B74
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017330C(...);
//! 0x002A5B74 sub_main_002A5B74
extern "C" int sub_main_002A5B74(int param_1,int param_2)
{
  int param_2_c85 = param_2;
  int param_1_c97 = param_1;
  int iVar1;
  u8 *iVar2;
  
  sub_main_0017330C();
  int param_1_c97_t44 = param_1_c97;
  iVar2 = *(u8 **)(param_1_c97_t44 + 8);
  sub_main_0017330C(param_1_c97);
  iVar1 = *(int *)(param_1_c97 + 8);
  sub_main_0017330C(param_2_c85);
  int iVar1_t69 = iVar1;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar1_t69 + 0x10) - *(int *)(*(u8 **)(param_2_c85 + 8) + 0x10);
  return param_1_c97;
}

