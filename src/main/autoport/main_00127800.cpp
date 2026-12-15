//! 0x00127990 sub_main_00127990
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001351BC(...);
extern "C" void sub_main_00136884(...);
extern "C" int sub_main_001368EC(...);
extern "C" int sub_main_001368F8(...);
extern "C" undefined4 sub_main_0013EEB4(...);
extern "C" undefined4 sub_main_0013EEF4(...);
extern "C" undefined4 sub_main_0013EF34(...);
extern "C" undefined4 sub_main_0013EF6C(...);
extern "C" undefined4 sub_main_00127990(u8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  sub_main_00136884(param_1 + 0x120);
  sub_main_001351BC(param_1,param_1 + 0x120);
  iVar1 = sub_main_0013EEF4(param_1 + 0x120);
  sub_main_0013EEB4(param_1 + 0x120);
  sub_main_001368EC(param_1 + 0x120,param_2 + iVar1);
  iVar1 = sub_main_0013EF6C(param_1 + 0x120);
  iVar2 = sub_main_0013EF34(param_1 + 0x120);
  if (iVar1 != -1 && iVar2 != -1) {
    sub_main_001368F8(param_1 + 0x120,param_2 + iVar1);
  }
  *(int *)(param_1 + 0x11c) = param_2;
  return 1;
}

